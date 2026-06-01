#include <iostream>
#include <vector>

using namespace std;

int maximumDifference(vector<int>& nums) {
    int n = nums.size();
    int minElement = nums[0];
    int res = -1;
    for (int i = 1; i < n; i++){
        if (nums[i] > minElement){
            res = max(res,(minElement - nums[i]));
        }
        else minElement = nums[i];
    }
    return res;
}

int main() {
    vector<int> ip = {7,1,5,4};
    cout << maximumDifference(ip) <<endl;

    return 0;
}