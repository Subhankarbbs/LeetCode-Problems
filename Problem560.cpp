#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

//Better Approach
// int subarraySum(vector<int>& nums, int target) {
//     int count = 0;

//     int n = nums.size();
//     for(int i = 0;i < n; i++){
//         int sum = 0;
//         for (int j = i; j < n; j++){
//             sum += nums[j];
//             if (sum == target){
//                 count += 1;
//             }
//         }
//     }

//     return count;
// }

//Optimized Approach - PrefixSum Algorithm
int subarraySum(vector<int>& nums, int k) {
    int count  = 0;

    int n = nums.size();
    vector<int> prefixSum(n,0);
    prefixSum[0] = nums[0];
    for (int i = 1; i < n; i++)
    {
        prefixSum[i] = prefixSum[i-1] + nums[i];
    }
    
    unordered_map<int,int> freq;
    for (int i = 0; i < n; i++)
    {
        if (prefixSum[i] == k)
        {
            count++;
        }
        int diff = prefixSum[i] - k;
        if (freq.find(diff) != freq.end())
        {
            count += freq[diff];
        }
        if (freq.find(prefixSum[i]) != freq.end())
        {
            freq[prefixSum[i]] += 1;
        }
        else
            freq.insert({prefixSum[i],1});
    }
    
    return count;
}

int main(){
    vector<int> ip = {1,1,1};
    cout << subarraySum(ip,2) << endl;

    return 0;
}