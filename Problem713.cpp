#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

// Better Approach
// int numSubarrayProductLessThanK(vector<int>& nums, int k) {
//     int count = 0;

//     int n = nums.size();
//     for(int i = 0; i < n; i++){
//         double product = 1;
//         for (int j = i; j < n; j++){
//             product *= nums[j];

//             if (product < k)
//                 count++;
//         }
//     }

//     return count;
// }

//Optimized Approach - Slding Window Algorithm
int subarraySum(vector<int>& nums, int k) {
    int count  = 0;

    int n = nums.size();
    unordered_map<int,int> freq;
    for (int i = 0; i < n; i++)
    {
        if (nums[i] < k){
            count++;
            freq.insert({nums[i],1});
        }
    }
    
    
    return count;
}

int main(){
    vector<int> ip = {10,5,2,6};
    cout << subarraySum(ip,100) << endl;

    return 0;
}