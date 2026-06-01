#include <iostream>
#include <vector>

using namespace std;

int SearchIndex(vector<int> &nums,int target){
        int n = nums.size();
        int low = 0;
        int high = n -1;
        int mid;

            while (low <= high)
        {
            mid = (low + high) /2;
            if (nums[mid] == target)
            {
                return mid;
            }
            if (target > nums[mid])
            {
                low = mid + 1;
            }
            else{
                high = mid - 1;
            }   
        }

        return low;
}

int main() {

    vector<int> nums = {1,3,5,6};
    cout << SearchIndex(nums,2) << endl;

    return 0;
}