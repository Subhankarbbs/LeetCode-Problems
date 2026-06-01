#include <iostream>
#include <vector>

using namespace std;

bool canThreePartsEqualSum(vector<int>& arr) {
    int n = arr.size();
    int totalSum = 0;
    for (int i = 0; i < n; i++){
        totalSum += arr[i];
    }

    if (totalSum % 3 == 0){
        int rem = totalSum / 3;
        int sum = 0;
        int count = 0;
        for (int i = 1; i < n;i++){
            sum += arr[i];
            if (sum == rem){
                count++;
                sum = 0;
            }
            if (count == 2 && i < n -1) return true;
        }
    }

    return false;
}

int main(){
    vector<int> ip = {0,2,1,-6,6,-7,9,1,2,0,1};
    cout << canThreePartsEqualSum(ip) << endl;

    return 0;
}