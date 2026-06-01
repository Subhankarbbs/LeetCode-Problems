#include <iostream>
#include <vector>
#include<algorithm>

using namespace std;

int countQuadruplets(vector<int>& nums) {
    int count = 0;

    int n = nums.size();
    for(int l = 3; l < n; l++){
        for (int i = 0; i < l - 2; i++)
            for(int j = i + 1; j < l - 1; j++)
                for (int k = j + 1; k < l; k++)
                    if (nums[i] + nums[j] + nums[k] == nums[l])
                        count++;
    }
        

    return count;
}

int main() {

    return 0;
}