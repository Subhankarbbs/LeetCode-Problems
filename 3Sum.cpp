#include <iostream>
#include <vector>
#include <set>
#include <algorithm>

using namespace std;


// Brute Force Method
// vector<vector<int>> threeSum(vector<int>& nums) {

//     vector<vector<int>> res;
//     int n = nums.size();

//     set<vector<int>> s;

//     for (int i = 0; i < n; i++)
//     {
//         for (int j = i + 1; j < n; j++)
//         {
//             for (int k = j + 1; k < n; k++)
//             {
//                 if (nums[i] + nums[j] + nums[k] == 0){
//                     vector<int> triplet = {nums[i],nums[j],nums[k]};
//                     sort(triplet.begin(),triplet.end());
                
//                     if (s.find(triplet) == s.end()){
//                         s.insert(triplet);
//                         res.push_back(triplet);
//                     }
//                 }
//             }
//         }
//     }
    

//     return res;
// }

//Better Approach
// vector<vector<int>> threeSum(vector<int>& nums) {

//     vector<vector<int>> res;
//     int n = nums.size();

//     set<vector<int>> map;
//     for (int i = 0; i < n; i++)
//     {
//         set<int> s;
//         for (int j = i + 1; j < n; j++)
//         {
//             int diff = nums[i] + nums[j];
//             diff = -diff;
            
//             if (s.find(diff) != s.end()){
//                 vector<int> triplet = {nums[i],nums[j],diff};
//                 sort(triplet.begin(),triplet.end());
            
//             }
//             else{
//                 s.insert(nums[j]);
//             }
//         }
//     }
    

//     return res;
// }

vector<vector<int>> threeSum(vector<int>& nums) {

    int n = nums.size();

    sort(nums.begin(),nums.end());

    vector<vector<int>> res;
    for (int i = 0; i < n; i++)
    {
        if (i > 0 && nums[i] == nums[i-1])
            continue;
        
        int j = i + 1;
        int k = n - 1;
        
        while (j < k)
        {
            int sum = nums[i] + nums[j] + nums[k];
            if (sum < 0)
                j++;
            else if (sum > 0)
                k--;
            else{
                vector<int> triplet = {nums[i],nums[j],nums[k]};
                res.push_back(triplet);
                j++;k--;
            }

            while (j + 1 < k&& nums[j] == nums[j + 1])
                j++;
            
        }
    }
    return res;
}        

int main() {

    vector<int> ip = {-1,0,1,2,-1,-4};
    vector<vector<int>> op = threeSum(ip);

    for (auto i : op){
        cout << i[0] << " " << i[1] << " " << i[2] <<endl;
    }
    return 0;
}