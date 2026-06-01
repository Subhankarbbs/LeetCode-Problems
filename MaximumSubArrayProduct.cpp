#include <iostream>
#include <vector>
#include <climits>

using namespace std;

int MaxSubArray(vector<int> &nums){

    int n = nums.size();
    int MaxProduct = INT_MIN;
    
    int PreCurr = 1;
    int SurCurr = 1;

    int i = 0, j = n -1 ;
    while (i < n && j >= 0)
    {

        if (nums[i] == 0)
            PreCurr = 1;

        if (nums[j] == 0)
            SurCurr = 1;

        PreCurr *= nums[i];
        MaxProduct = max(PreCurr, MaxProduct);

        SurCurr *= nums[j];
        MaxProduct = max(SurCurr,MaxProduct);

        i++;j--;
    }
    

    return MaxProduct;
}

// int MaxSubArray(vector<int> &nums){

//     int CurrProduct = 1;
//     int MaxProduct = INT_MIN;

//     for (int i : nums){

//     }
    
    
//     return MaxProduct;
// }

int main() {

    vector<int> ip = {-2,0,-1};

    cout << MaxSubArray(ip) <<endl;

    return 0;
}