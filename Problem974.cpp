#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

int subarraysDivByK(vector<int>& nums, int k) {
    int n = nums.size();
    int count = 0;
    vector<int> prefixSum(n,0);
    prefixSum[0] = nums[0];
    for(int i = 1; i < n; i++){
        prefixSum[i] = prefixSum[i -1] + nums[i];
    }

    unordered_map<int,int> pfMap;
    for(int i = 0; i < n;i++){
        if (prefixSum[i] % k == 0) count++;
        int j = prefixSum[i] % k;
        if (pfMap.find(j) != pfMap.end())
            count+= pfMap[j];
        if (pfMap.find(prefixSum[i] % k) != pfMap.end())
            pfMap[prefixSum[i] % k] += 1;
        else
            pfMap[prefixSum[i] % k] = 1;
    }

    return count;
}

int main(){
    vector<int> ip = {4,5,0,-2,-3,1};
    cout << subarraysDivByK(ip,5) << endl;

    return 0;
}