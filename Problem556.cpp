#include <iostream>
#include <vector>
#include <limits.h>

using namespace std;

void permute(string s,int idx,vector<string> res){
    if (idx == s.size()){
        res.push_back(s);
        return;
    }

    for(int i = 0; i < s.size(); i++){
        swap(s[i],s[idx]);
        permute(s,idx+1,res);
        swap(s[i],s[idx]);
    }
}

int nextGreaterElement(int n) {
    string snum = to_string(n);
    vector<string> res;
    permute(snum,0,res);

    int ans = INT_MAX;

    for(int i = 0; i < res.size(); i++){
        int num = stoi(res[i]);
        if (num > n)
            ans = min(ans,num);
    }

    return ans;
}

int main() {
    int n = 1234;
    cout << nextGreaterElement(n) <<endl;
    return 0;
}