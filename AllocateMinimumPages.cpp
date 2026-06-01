#include <iostream>
#include <vector>
#include <limits.h>

using namespace std;

bool isValid(vector<int> &arr,int k,int highAllocat){
    int n = arr.size();
    int stud = 1, pages = 0;
    for (int i = 0; i < n; i++)
    {   
        if (arr[i] > highAllocat)
            return false;
        
        if (pages + arr[i] > highAllocat){
            stud++;
            pages = arr[i];
        }
        else{
            pages += arr[i];
        }
    }

    if (stud > k)
        return false;

    return true;
}

int findPages(vector<int> &arr, int k) {
    // code here
    int ans = INT_MAX;
    int n = arr.size();
    int sum = 0;
    for (int i = 0; i < n; i++)
        sum += arr[i];
    
    int low = 0, high = sum,mid;
    while (low <= high)
    {
        mid = low + (high - low)/2;
        if (isValid(arr,k,mid)){
            ans = min(mid,ans);
            high = mid - 1;
        }
        else{
            low = mid + 1;
        }
    }
    
    return ans;
}

int main() {
    vector<int> ip = {12, 34, 67, 90};
    cout << findPages(ip,2) << endl;

    return 0;
}