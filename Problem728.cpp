#include <iostream>
#include <vector>
#include <unordered_set>

using namespace std;

int pivotIndex(vector<int>& nums) {

    int n = nums.size();
    int totalSum = 0;
    for (int i = 0;i < n;i++){
        totalSum += nums[i];
    }

    int leftSum = 0;
    for(int i = 0;i < n; i++){;
        if (leftSum == totalSum - leftSum - nums[i])
            return i;
        leftSum += nums[i];
    }
    return -1;
}

int main(){
    vector<int> ip = {1,7,3,6,5,6};
    cout << pivotIndex(ip) << endl;

    return 0;
}