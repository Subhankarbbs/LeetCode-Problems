#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

long long zeroFilledSubarray(vector<int>& nums) {
    int count = 0;
    int res = 0;

    for(int i = 0; i < nums.size(); i++){
        if (nums[i] == 0){
            count++;
            res += count;
        }
        else count = 0;
    }

    return res;
}

int main() {
    vector<int> ip = {0,0,0,2,0,0};
    cout << zeroFilledSubarray(ip) <<endl;
    return 0;
}