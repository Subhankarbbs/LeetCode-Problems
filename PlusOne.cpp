#include <iostream>
#include <vector>

using namespace std;

vector<int> PlusOne(vector<int> &nums){
    
    int n = nums.size();
    for (int i = n - 1; i >= 0; i--)
    {
        if (nums[i] < 9)
        {
            nums[i] += 1;
            return nums;
        }
        else
            nums[i] = 0;
    }
    
    nums.insert(nums.begin(),1);
    return nums;
}

int main() {
    vector<int> nums = {9,9,9};

    vector<int> res = PlusOne(nums);
    for (int val : res)
        cout << val << " ";

    cout <<endl;

    return 0;
}