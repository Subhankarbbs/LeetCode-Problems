#include <iostream>
#include <vector>
#include <limits.h>

using namespace std;

// double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
//     int n1 = nums1.size();
//     int n2 = nums2.size();

//     int i = 0,j = 0;
//     vector<int> sortedArray;

//     while(i < n1 && j < n2){
//         if (nums1[i] < nums2[j]){
//             sortedArray.push_back(nums1[i]);
//             i++;
//         }
//         else{
//             sortedArray.push_back(nums2[j]);
//             j++;
//         }
//     }

//     while(i < n1){
//         sortedArray.push_back(nums1[i]);
//         i++;
//     }

//     while(j < n2){
//         sortedArray.push_back(nums2[j]);
//         j++;
//     }
    
//     int n = sortedArray.size();

//         if (n % 2 == 1)
//         return sortedArray[n / 2];
//     else
//         return (sortedArray[n / 2] + sortedArray[n / 2 - 1]) / 2.0;
// }

double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
    int n1 = nums1.size();
    int n2 = nums2.size();
    if (n1 > n2) swap(nums1,nums2);

    n1 = nums1.size();
    n2 = nums2.size();

    int low = 0, high = n1;
    while(low <= high){
        int mid1 = low + (high - low)/2;
        int mid2 = ((n1 + n2 + 1) / 2) - mid1;

        int l1 = (mid1 == 0) ? INT_MIN : nums1[mid1 - 1];
        int r1 = (mid1 == n1) ? INT_MAX : nums1[mid1];

        int l2 = (mid2 == 0) ? INT_MIN : nums2[mid2 - 1];
        int r2 = (mid2 == n2) ? INT_MAX : nums2[mid2];

        if (l1 < r2 && l2 < r1) {
            if ((n1 + n2) % 2 == 0)
                return (max(l1, l2) + min(r1, r2)) / 2.0;

            return min(r1,r2);
        }        
        else if (l1 > r2){
            high = mid1 - 1;
        }
        else{
            low = mid1 + 1;
        }
    }

    return -1;
}

int main(){
    vector<int> ip1 = {1,2 };
    vector<int> ip2 = {3,4 };
    cout <<findMedianSortedArrays(ip1,ip2) <<endl;

    return 0;
}