#include <iostream>
#include <vector>
#include <limits.h>

using namespace std;


int minimumSum(vector<int>& nums) {
        
    int sum = INT_MAX;
    int n = nums.size();
    vector<int> leftmin(n,INT_MAX);
    vector<int> rightmin(n,INT_MAX);

    for (int i = 1; i < n; i++)
    {
        leftmin[i] = min(leftmin[i-1],nums[i-1]);
    }
    
    for (int i = n - 2; i >= 0; i--)
        rightmin[i] = min(rightmin[i+1], nums[i+1]);


    for (int j = 1; j < n - 1;j++){
        if (nums[j] != leftmin[j] && nums[j] != rightmin[j]){
            int temp = leftmin[j] + nums[j] + rightmin[j];
            sum = min(sum,temp);
        }
    }

    if (sum == INT_MAX)
        return -1;
    return sum;
}   
int main() {
    vector<int> nums = {8,6,1,5,3};
    cout << minimumSum(nums) << endl;

    return 0;
}