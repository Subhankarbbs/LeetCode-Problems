#include <iostream>
#include <vector>

using namespace std;

int SingleNumber(vector<int> &nums){
    int res = 0;

    for (int i : nums)
    {
        res = res ^ i;
    }
    return res;
}

int main() {

    vector<int> nums = {4,1,2,1,2};
    cout <<SingleNumber(nums) <<endl;

    return 0;
}