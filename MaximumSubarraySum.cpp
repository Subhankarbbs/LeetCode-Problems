#include <iostream>
#include <vector>
#include <climits>

using namespace std;

int MaxSubArray(vector<int> &nums){

    int n = nums.size();
    int MaxSum = INT_MIN;
    
    for (int i = 0; i < n; i++){
        int CurrSum = 0;
        for (int j = i; j < n; j++){
            CurrSum += nums[j];
            MaxSum = max(CurrSum,MaxSum);
        }
    }

    return MaxSum;
}
// int MaxSubArray(vector<int> &nums){

//     int CurrSum = 0;
//     int MaxSum = INT_MIN;

//     for (int i : nums){
//         CurrSum += i;
//         MaxSum = max(CurrSum,MaxSum);

//         if (CurrSum < 0)
//             CurrSum = 0;    
//     }
    
//     return MaxSum;
// }

int main() {

    vector<int> ip = {-2,1,-3,4,-1,2,1,-5,4};

    cout << MaxSubArray(ip) <<endl;

    return 0;
}