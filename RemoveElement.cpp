#include <iostream>
#include <vector>
#include <set>

using namespace std;

int RemoveElement(vector<int> &nums, int val){

    int i = 0;
    int n = nums.size();

    for (int j = 0; j < n; j++)
    {
        if (nums[j] != val){
            nums[i] = nums[j];
            i++;
        }
    }
    
    return i;
}

int main() {

    vector<int> nums = {0,1,2,2,3,0,4,2};
    cout << RemoveElement(nums,2) << endl;

    for (int val : nums)
        cout << val << endl;
    return 0;
}