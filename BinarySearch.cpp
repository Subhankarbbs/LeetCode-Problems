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
                int l = 1;
                while(nums[mid - l] == target)
                            l++;
                if (nums[mid - l+ 1] == target)
                    return mid -l +1;
                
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

    vector<int> nums = {1,1,1,2,2,3,3,3,3,3,3,4,4,4,5,5,5};
    cout << SearchIndex(nums,3) << endl;

    return 0;
}