#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

//Brute Foce Method
// vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
//     vector<vector<int>> res;

//     int n = intervals.size();
//     intervals.push_back(newInterval);
//     n++;
//     sort(intervals.begin(),intervals.end());

//     for(int i = 0;i < n;i ++){
//         if(!res.empty()){
//             if (res.back()[1] >= intervals[i][0] && res.back()[1] < intervals[i][1])
//             {
//                 res.back()[1] = intervals[i][1];
//             }
//             else if(res.back()[1] >= intervals[i][1]) continue;
//             else
//                 res.push_back(intervals[i]);
            
//         }
//         else{
//             res.push_back(intervals[i]);
//         }
//     }

//     return res;
// }

//Optimize Method
vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
    vector<vector<int>> res;

    int i = 0, n = intervals.size();
    while (i < n && intervals[i][1] < newInterval[0])
    {
        res.push_back(intervals[i]);
        i++;
    }
    while (i < n && intervals[i][0] < newInterval[1])
    {
        newInterval[0] = min(intervals[i][0], newInterval[0]);
        newInterval[1] = max(intervals[i][1],newInterval[1]);
        i++;
    }
    res.push_back(newInterval);
    while (i < n)
    {
        res.push_back(intervals[i]);
        i++;
    }
    
    return res;
}


int main() {

    vector<vector<int>> ip = {{1,3},{6,9}};
    vector<int> newInterval = {2,5};

    vector<vector<int>> op = insert(ip,newInterval);
    for (auto i : op)
    {
        cout << i[0] << ' ' << i[1] <<endl;
    }
    
    return 0;
}