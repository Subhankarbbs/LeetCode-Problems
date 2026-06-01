#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

vector<int> twoSum(vector<int>& nums, int target) {
    unordered_map<int,int> m;
    int n = nums.size();

    for (int i = 0; i < n; i++){
        int diff = target - nums[i];
        if (m.find(diff) != m.end()){
            return {m[diff],i};
        }
        m[nums[i]] = i;
    }

    return {};
}

int main(){
    
    vector<int> ip = {2,7,11,15};
    vector<int> op = twoSum(ip,9);

    for (int i : op)
        cout << i << " ";
    cout <<endl;

    return 0;
}