#include <iostream>
#include <vector>

using namespace std;

void merge(vector<int> &arr,int low,int high,int mid){
    int i = low, j = mid + 1;
    vector<int> tmp;

    while (i <= mid && j <= high){
        if (arr[i] < arr[j]){
            tmp.push_back(arr[i]);
            i++;
        }
        else{
            tmp.push_back(arr[j]);
            j++;
        }
    }

    while(i <= mid){
        tmp.push_back(arr[i]);
        i++;
    }

    while (j <= high){
        tmp.push_back(arr[j]);
        j++;
    }
    
    for (int l = 0; l < tmp.size(); l++)
        arr[l+low] = tmp[l];
}

void mergeSort(vector<int> &arr,int low,int high){
    if (low < high){
        int mid = low + (high - low)/2;
        mergeSort(arr,low,mid);
        mergeSort(arr,mid+1,high);
        merge(arr,low,high,mid);
    }
}

int main() {
    vector<int> ip = {5,2,3,1};
    mergeSort(ip,0,ip.size() - 1);

    for (auto &&i : ip)
    {
        cout << i << " ";
    }
    cout <<endl;

    return 0;
}