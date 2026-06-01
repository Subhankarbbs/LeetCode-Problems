#include <iostream>
#include <vector>

using namespace std;

int partion(vector<int> &arr,int low,int high){

    int pivot = low - 1;
    int j = high;
    for (int i = low; i < high; i++)
    {
        if (arr[i] <= arr[j]){
            pivot++;
            swap(arr[i],arr[pivot]);
        }
    }

    swap(arr[pivot + 1],arr[high]);

    return pivot + 1;
}

void QuickSort(vector<int> &arr,int low, int high){

    if (low < high) {
        int pivot = partion(arr,low,high);
        QuickSort(arr,low,pivot - 1);
        QuickSort(arr,pivot + 1,high);
    }
}

void sortColors(vector<int>& nums) {
    
    int n = nums.size();
    QuickSort(nums,0,n - 1);
}

int main() {

    vector<int> ip = {2,0,2,1,1,0};
    sortColors(ip);

    for (int i : ip)
        cout << i << " ";
    
    cout << endl;

    return 0;
}