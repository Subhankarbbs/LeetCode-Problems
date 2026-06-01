#include <iostream>
#include <vector>

using namespace std;

void cs(vector<int> &candidates, int target,vector<int> &tmp,int i,vector<vector<int>> &ans){
    
    if(i == candidates.size() || target < 0)
        return;

    if (target == 0){
        ans.push_back({tmp});
        return;
    }

    tmp.push_back(candidates[i]);
    cs(candidates,target - candidates[i],tmp,i+1,ans);

    cs(candidates,target - candidates[i],tmp,i,ans);

    tmp.pop_back();
    cs(candidates,target,tmp,i+1,ans);
}

vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
    vector<int> tmp;
    vector<vector<int>> ans;
    cs(candidates,target,tmp,0,ans);

    return ans;
}

int main() {
    vector<int> ip = {2,3,6,7};
    vector<vector<int>> op = combinationSum(ip,7);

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