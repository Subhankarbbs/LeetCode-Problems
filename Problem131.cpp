#include <iostream>
#include <vector>
#include <set>

using namespace std;

bool isPalindrome(string s){
    int n = s.size();

    if (n == 0) return false;

    int i = 0, j = n - 1;

    while(i < j){
        if (s[i] != s[j]) return false;
        i++;j--;
    }

    return true;
}

set<vector<string>> seen;
void palindrome(string s,vector<string> &tmp,vector<vector<string>> &res){

    if (s.size() == 0){
        res.push_back(tmp);
        return;
    }
    
    for (int i = 0; i < s.size(); i++)
    {
        string part = s.substr(0,i+1);

        if (isPalindrome(part))
        {
            tmp.push_back(part);
            palindrome(s.substr(i+1),tmp,res);
            tmp.pop_back();
        }
    }
    

}

vector<vector<string>> partition(string s) {
    vector<string> tmp;
    vector<vector<string>> res;
    palindrome(s,tmp,res);

    return res;
}

int main(){
    string ip = "aab";
    vector<vector<string>> op = partition(ip);

    for (int i = 0; i < op.size(); i++)
    {
        for (int j = 0; j < op[i].size();j++)
        {
            cout << op[i][j] << " "; 
        }
        cout <<endl;
    }
    

    return 0;
}