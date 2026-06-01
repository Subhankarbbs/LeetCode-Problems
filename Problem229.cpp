#include <iostream>
#include <vector>

using namespace std;

vector<int> majorityElement(vector<int>& nums) {
    vector<int> res;
    int count1 = 0, count2 = 0;
    int var1 = 0, var2 = 1;
    int n = nums.size();
    for (int i = 0; i < n; i++){
        if (count1 == 0 && var2 != nums[i]){
            var1 = nums[i];
            count1 = 1;
        } 
        else if (count2 == 0 && var1 != nums[i]){
            var2 = nums[i];
            count2 = 1;
        }
        else if (var1 == nums[i]) count1++;
        else if (var2 == nums[i]) count2++;
        else{
            count1--;
            count2--;
        }
    }

    count1 = count2 = 0;
    for (int i = 0; i < n; i++){
        if (nums[i] == var1) count1++;
        else if (nums[i] == var2) count2++;
    }

    if (count1 > n/3) res.push_back(var1);
    if (count2 > n/3) res.push_back(var2);

    return res;
}

int main(){

    vector<int> ip = {2,1,1,3,1,4,5,6};
    vector<int> op = majorityElement(ip);

    for (int i : op) 
        cout << i << " ";
    cout<< endl;

    return 0;
}