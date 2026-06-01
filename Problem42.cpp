#include <iostream>
#include <vector>
#include <limits.h>

using namespace std;

// Brute Force
// int trap(vector<int>& nums) {
//     int total = 0;
//     int n = nums.size();
//     for(int i = 0; i < n; i++){
//         int leftMax = nums[i];
//         int rightMax = nums[i];
//         for (int j = 0; j < i; j++)
//             leftMax = max(leftMax,nums[j]);
//         for (int k = i; k < n; k++)
//             rightMax = max(rightMax,nums[k]);

//         total += min(leftMax,rightMax) - nums[i];
//     }

//     return total;
// }

// Better Approach
// int trap(vector<int> &nums)
// {
//     int total = 0;
//     int n = nums.size();
//     vector<int> leftMax(n, 0);
//     vector<int> rightMax(n, 0);

//     leftMax[0] = nums[0];
//     for (int i = 1; i < n; i++)
//     {
//         leftMax[i] = max(leftMax[i - 1], nums[i]);
//     }

//     rightMax[n - 1] = nums[n - 1];
//     for (int i = n - 2; i >= 0; i--)
//     {
//         rightMax[i] = max(rightMax[i + 1], nums[i]);
//     }

//     for (int i = 0; i < n; i++)
//     {
//         total += min(leftMax[i], rightMax[i]) - nums[i];
//     }

//     return total;
// }

// Optimize Approach
int trap(vector<int> &nums)
{
    int total = 0;
    int n = nums.size();
    int leftMax = 0, rightMax = 0;
    
    int left = 0, right = n - 1;
    while (left < right)
    {
        leftMax = max(leftMax,nums[left]);
        rightMax = max(rightMax,nums[right]);
        
        if (leftMax < rightMax)
        {
            total += min(leftMax,rightMax) - nums[left];
            left++;
        }
        else{
            total += min(leftMax,rightMax) - nums[right];
            right--;
        }
    }

    return total;
}

int main()
{
    vector<int> ip = {0, 1, 0, 2, 1, 0, 1, 3, 2, 1, 2, 1};
    cout << trap(ip) << endl;

    return 0;
}