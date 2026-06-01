#include <iostream>
#include <vector>

using namespace std;

vector<vector<int>> subsets(vector<int>& nums) {
    int n = nums.size();
    int total = 1 << n; // 2^n subsets
    vector<vector<int>> res;

    for (int mask = 0; mask < total; ++mask) {
        vector<int> subset;
        for (int i = 0; i < n; ++i) {
            if (mask & (1 << i)) {
                subset.push_back(nums[i]);
            }
        }
        res.push_back({subset});
    } 

    return res;
}

int main() {
    vector<int> ip = {1,2,3};
    vector<vector<int>> op = subsets(ip);

    for (int i = 0; i < op.size(); i++)
    {
        for (int j = 0; j < op[i].size(); j++)
        {
            cout << op[i][j] << " ";
        }
        cout <<endl;
    }
    

    return 0;
}