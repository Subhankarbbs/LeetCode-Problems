#include <iostream>
#include <string>
#include <vector>
#include <unordered_set>
#include <algorithm>

using namespace std;

bool isAnagram(string s1, string s2){
    if (s1.length() != s2.length()) return false;

    string temp1 = s1,temp2 = s2;
    sort(temp1.begin(),temp1.end());
    sort(temp2.begin(),temp2.end());

    for(int i = 0; temp1[i] != '\0'; i++){
        if (temp1[i] != temp2[i]) return false;
    }

    return true;
}

vector<string> removeAnagrams(vector<string>& words) {
    int n = words.size();

    for (int i = 1; i < n; i++){
        string temp1 = words[i-1];
        string temp2 = words[i];

        if(isAnagram(temp1,temp2)){
            words.erase(words.begin()+i);
            n = words.size();
        }
    }

    return words;
}

int main() {
    vector<string> ip = {"abba","baba","bbaa","cd","cd"};
    vector<string> op = removeAnagrams(ip);

    for (auto &&i : op)
    {
        cout << i << " ";
    }
    cout <<endl;
    

    return 0;
}