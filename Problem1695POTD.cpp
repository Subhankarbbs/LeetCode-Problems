#include <iostream>
#include <vector>
#include <unordered_set>

using namespace std;

int maximumUniqueSubarray(vector<int>& nums) {
    int res = 0;
    int n = nums.size();
    unordered_set<int> seen;
    int sum = 0;
    int j = 0;
    for(int i = 0; i < n; i++){
        while (seen.find(nums[i]) != seen.end()){
            sum -= nums[j];
            seen.erase(nums[j]);
            j++;
        }
        sum += nums[i];
        res = max(res,sum);
        seen.insert(nums[i]);
    }

    return res;
}

int main() {
    vector<int> ip = {4,2,4,5,6};
    cout << maximumUniqueSubarray(ip) << endl;

    return 0;
}