#include <iostream>
#include <vector>
#include <limits.h>

using namespace std;


int minimumSum(vector<int>& nums) {
        
    int sum = INT_MAX;
    int n = nums.size();
    for (int j = 1; j < n-1; j++)
    {
        int leftmin = INT_MAX;
        int rightmin = INT_MAX;

        for (int i = 0; i < j; i++)
        {
            if (nums[i] < nums[j])
                leftmin = min(leftmin,nums[i]);
        }

        for (int k = j + 1; k < n; k++)
        {
            if (nums[k] < nums[j])
                rightmin = min(rightmin,nums[k]);
        }

        if (leftmin != INT_MAX && rightmin != INT_MAX)
        {
            int temp = nums[j] + leftmin + rightmin;
            sum = min(sum,temp);
        }
    }
    
    if (sum == INT_MAX)
        return -1;
    return sum;
}   
int main() {
    vector<int> nums = {5,4,8,7,10,2};
    cout << minimumSum(nums) << endl;

    return 0;
}