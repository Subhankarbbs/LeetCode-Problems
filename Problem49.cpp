#include <iostream>
#include <string>
#include <vector>
#include <unordered_map>
#include <algorithm>

using namespace std;

vector<vector<string>> groupAnagrams(vector<string>& strs) {
    vector<vector<string>> res;
    
    int n = strs.size();
    unordered_map<string,vector<string>> seen;

    for (int i = 0; i < n; i++){
        string temp = strs[i];
        sort(temp.begin(),temp.end());
        
        if (seen.find(temp) != seen.end())
            seen[temp].push_back(strs[i]);
        else
            seen[temp] = {strs[i]};
    }

    for (auto pair : seen)
    {
        res.push_back(pair.second);
    }

    return res;
}

int main() {
    vector<string> ip = {"eat","tea","tan","ate","nat","bat"};
    vector<vector<string>> op = groupAnagrams(ip);

    

    return 0;
}