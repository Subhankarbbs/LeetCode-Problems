#include <iostream>
#include <vector>
#include <set>
#include <algorithm>

using namespace std;

vector<vector<int>> fourSum(vector<int> &nums,int target){
    vector<vector<int>> res;
    int n = nums.size();
    sort(nums.begin(),nums.end());
    for (int i = 0; i < n; i++)
    {
        if (i > 0 && nums[i] == nums[i - 1]) continue;
        for (int j = i + 1; j < n; j++)
        {              
            if (j > i+1 && nums[j] == nums[j - 1]) continue;

            int k = j + 1;
            int l = n - 1;

            while (k < l)
            {
                long long sum =(long long) nums[i] + nums[j] + nums[k] + nums[l];
                if (sum == target)
                {
                    vector<int> quarduplet = {nums[i],nums[j],nums[k],nums[l]}; 
                    res.push_back(quarduplet);
                    
                    k++,l--;
                    
                    while (k < l && nums[k] == nums[k - 1]) k++;
                    while (k < l && nums[l] == nums[l + 1]) l--;
                }
                else if (sum < target)
                    k++;
                else
                    l--;
                
            }
        }
    }
    
    return res;
}

int main() {
    vector<int> ip = {1,0,-1,0,-2,2};
    vector<vector<int>> op = fourSum(ip,0);

    for (auto i : op)
        cout << i[0] << " " << i[1] << " " << i[2]<<" "<< i[3]<<endl;

    return 0;
}