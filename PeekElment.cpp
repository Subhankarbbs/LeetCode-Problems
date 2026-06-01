#include <iostream>
#include <vector>

using namespace std;

int PeakElement(vector<int> &arr){
    int n = arr.size();
        
//     if (n == 1){
//         return 0;
//     }
//     for (int i = 0; i < n; i++){
//         if (i+1 < arr.size() && i-1 >= 0){    
//             if (arr[i-1] < arr[i] && arr[i]> arr[i+1]){
//                 return i;
//             }
//         }
//     }
//     if (arr[0]>arr[n -1])
//         return 0;
//     if (arr[0]<arr[n -1])
//         return n-1;

// return -1;

    if (n == 1) 
        return 0;

    int start = 0, end = n-1, mid;
    while (start < end)
    {
        mid = (start + end)/2;
        if (arr[mid] > arr[mid -1] && arr[mid] > arr[mid + 1]){
            return mid;
        }
        else if (arr[mid] < arr[mid + 1])
        {
            start = mid + 1;
        }
        else if (arr[mid] < arr[mid - 1])
            end = mid - 1;
    }

    if (arr[0] > arr[n-1])
        return 0;
    if (arr[0] < arr[n-1])
        return n-1;
    
    return -1;
}


int main() {

    vector<int> nums = {1, 2, 4, 5, 7, 8, 3};
    cout << PeakElement(nums) <<endl;

    return 0;
}