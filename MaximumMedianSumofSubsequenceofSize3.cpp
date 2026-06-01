#include <iostream>
#include <vector>

using namespace std;

long long maximumMedianSum(vector<int>& nums) {

    if (nums.size() == 3) return nums[2];
    
    int n = nums.size();
    vector<int> tmp(n/3);
    vector<int> tmp2;
    
    int i = 0, j = n-1;
    while(i < j){
        if (nums[i] > nums[j]){
            tmp.push_back(nums[i]);
            tmp2.push_back(nums[j]);
        }
        else{
            tmp.push_back(nums[j]);
            tmp2.push_back(nums[i]);
        }

        i++;j--;
    }
    
    int idx = (tmp.size() / 2)+1;
    long long median = tmp[idx];

    idx = (tmp2.size() / 2)+1;
    long long median2 = tmp2[idx];

    long long median3 = 0;
    if (tmp.size() % 2 == 0){
        median3 = nums[i];
        return median+median2+median3;
    }
    
    return median+median2;;
}

int main() {

    vector<int> ip = {21,13,23,22,50,24};
    cout<< maximumMedianSum(ip) <<endl;

    return 0;
}