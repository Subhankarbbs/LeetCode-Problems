#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

bool checkSubarraySum(vector<int>& nums, int k) {
    
    int n = nums.size();
    unordered_map<int,int> modMap;
    modMap[0] = -1;
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum += nums[i];
        int rem = sum % k;
        if (modMap.find(rem) != modMap.end()){
            int diff = i - modMap[rem];
            if (diff >= 2) return true;
        }
        else
            modMap[rem] = i;
    }
    

    return false;
}

int main(){
    vector<int> ip = {5,0,0,0};
    cout << checkSubarraySum(ip,3) << endl;

    return 0;
}