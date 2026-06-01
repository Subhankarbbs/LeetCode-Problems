#include <iostream>
#include <vector>

using namespace std;

void Merge(vector<int> &nums1, int m, vector<int> &nums2, int n) {

    if (m == 0)
    {
        nums1 = nums2;
        return;
    }
    if (n == 0)
        return;

    int i = m - 1,j = n - 1;
    int k = m + n - 1;
    while (k >= 0 && j >= 0 && i >= 0)
    {
        if (nums1[i] > nums2[j]){
            nums1[k] = nums1[i];
            i--;k--;
        }
        else{
            nums1[k] = nums2[j];
            j--;k--;
        }
    }
    while (j>=0)
    {
        nums1[k] = nums2[j];
        j--;k--;
    }     
}

int main() {
    vector<int> nums = {1,2,3,0,0,0};
    vector<int> nums2 = {2,5,6};

    Merge(nums,3,nums2,nums2.size());

    for (int val : nums)
        cout << val << " ";

    cout <<endl;

    return 0;
}
