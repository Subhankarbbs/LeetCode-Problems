#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

int majorityElement(vector<int>& nums) {
    unordered_map<int,int> mp;
    int n = nums.size();

    for (int i = 0; i < n; i++)
    {
        if (mp.find(nums[i]) != mp.end())
        {
            mp[nums[i]]++;
        }
        else
            mp[nums[i]] = 1;
    }

    int maxVal = 0;
    int maxKey;
    for (auto pair : mp){
        if(pair.second > maxVal){
            maxVal = pair.second;
            maxKey = pair.first;
        }
    }
    
    return maxKey;
}

int main() {

    vector<int> ip = {2,2,1,1,1,2,2};
    cout << majorityElement(ip) <<endl;

    return 0;
}