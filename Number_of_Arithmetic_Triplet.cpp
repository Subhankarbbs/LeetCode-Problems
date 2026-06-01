#include <iostream>
#include <vector>
#include<unordered_set>
#include<algorithm>

using namespace std;

int arithmeticTriplets(vector<int> &nums,int diff){

    int n = nums.size();
    unordered_set<int> seen;

    for (int i = 0; i < n; i++)
        seen.insert(nums[i]);
    
    int count = 0;
    for (int i = 0; i < n; i++)
    {
        int element1 = nums[i] + diff;
        int element2 = element1 + diff;

        if (seen.find(element1) != seen.end() && seen.find(element2) != seen.end())
            count++;
    }
    
    return count;
}

int main() {

    vector<int> ip = {0,1,4,6,7,10};
    cout << arithmeticTriplets(ip,3) << endl;

    return 0;
}