#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void nextPermutation(vector<int>& nums) {
    
    vector<int> max = nums;
    sort(max.begin(),max.end(),greater<int>());

    if (nums == max)
        sort(nums.begin(),nums.end());
    else{
        int n = nums.size();
        int pivot = -1;
        for (int i = n - 1; i >= 0; i--){
            if (nums[i - 1] < nums[i]){
                pivot = i - 1;
                break;
            }
        }

        for (int i = n - 1; i > pivot; i--){
            if (nums[i] > nums[pivot]){
                swap(nums[i],nums[pivot]);
                break;
            }
        }

        sort((nums.begin() + pivot + 1),nums.end());
    }
}

int main() {

    vector<int> ip = {2,3,1};
    nextPermutation(ip);

    for (auto i : ip)
    {
        cout << i << " ";
    }
    cout << endl;
    
    return 0;
}