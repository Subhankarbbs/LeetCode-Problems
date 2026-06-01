#include <iostream>
#include <vector>
#include <string>

using namespace std;

string longestCommonPrefix(vector<string>& strs) {
    string res;
    int n = strs.size();
 
    if (n == 0) return res;
    if (n == 1) return strs[0];
    
    for (int i = 0; i < strs[0].length(); i++){
        char temp = strs[0][i];
        bool isthere;
        for (int j = 1; j < n; j++){
            if (i < strs[j].length() && temp != strs[j][i]){
                return res;
            }
        }
        res.push_back(temp);
    }

    return res;
}

int main() {
    vector<string> ip = {"flower","flow","flight"};

    cout << longestCommonPrefix(ip) <<endl;

    return 0;
}