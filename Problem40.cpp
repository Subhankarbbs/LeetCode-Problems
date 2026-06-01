#include <iostream>
#include <vector>
#include <set>
#include <algorithm>

using namespace std;

void sum(vector<int>& candidates, int target,vector<int> &tmp,int idx,vector<vector<int>> &ans){
    if(target == 0){
            ans.push_back({tmp});
            return;
    }

    for (int i = idx; i < candidates.size(); i++)
    {
        if (i > idx && candidates[i] == candidates[i-1])
            continue;
        
        if (candidates[i] > target) break;

        tmp.push_back(candidates[i]);
        sum(candidates,target-candidates[i],tmp,i+1,ans);
        tmp.pop_back();
    }  
}

vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
    sort(candidates.begin(),candidates.end());
    vector<int> tmp;
    vector<vector<int>> ans;
    sum(candidates,target,tmp,0,ans);

    return ans;
}

int main() {
    vector<int> ip = {2,5,2,1,2};
    vector<vector<int>> op = combinationSum2(ip,5);

    for (int i = 0; i < op.size(); i++)
    {
        for (int j = 0; j < op[i].size(); j++)
        {
            cout << op[i][j] <<" ";
        }
        cout <<endl;
    }
    
    return 0;
}