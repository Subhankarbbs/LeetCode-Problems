#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

//Brute Force
// int threeSumCloset(vector<int> &nums,int target){

//     int n = nums.size();
//     int closest;
//     for (int i = 0; i < n; i++)
//     {
//         for (int j = i+1; j < n; j++)
//         {
//             for (int k = j+1; k < n; k++)
//             {
//                 int sum = nums[i] + nums[j] + nums[k];
//                 if (sum == target)
//                     return target;
//                 if (abs(target - sum) < abs(closest - target))
//                     closest = sum;
//             }
            
//         }
//     }
    
//     return closest;
// }

int threeSumCloset(vector<int> &nums,int target){

    int n = nums.size();
    int closest;

    sort(nums.begin(),nums.end());
    for (int i = 0; i < n; i++)
    {
        int j = i + 1;
        int k = n -1;

        while (j < k)
        {
            int sum = nums[i] + nums[j] + nums[k];

            if (sum == target){
                return target;
            }
            
            if (abs(sum - target) < abs(closest - target))
                closest = sum;
                
            if (sum < target)
                j++;
            else
                k--;
        }
        
    }
    
    return closest;
}

int main() {

    vector<int> ip = {-1,2,1,-4};
    cout << threeSumCloset(ip,1) << endl;

    return 0;
}