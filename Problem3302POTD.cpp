#include <iostream>
#include <vector>

using namespace std;

int maximumLength(vector<int>& nums, int k) {
    int res = 2;
    int n = nums.size();
    for(int target = 0; target < k; target++){
        vector<int> rem(k,0);
        for(int i = 0; i < n; i++){
            int mod = nums[i] % k;
            int req = (target - mod + k)%k;
            rem[mod] = rem[req] + 1;
        }

        for(auto val : rem){
            res = max(val,res);
        }
    }
    
    return res;
}


int main() {
    vector<int> ip = {1,2,3,4,5};
    cout << maximumLength(ip,2) <<endl;

    return 0;
}