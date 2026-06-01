#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

vector<vector<int>> merge(vector<vector<int>>& intervals) {
    vector<vector<int>> res;

    sort(intervals.begin(),intervals.end());
    int n = intervals.size();
    for (int i = 0; i < n; i++)
    {
        if (!res.empty()){
            if (res.back()[1] >= intervals[i][0] && res.back()[1] <= intervals[i][1])
                res.back()[1] = intervals[i][1];
            else if (res.back()[1] >= intervals[i][1]) continue;
            else
                res.push_back(intervals[i]);
        }
        else
            res.push_back(intervals[i]);
    }
    
return res;
}

int main() {

    vector<vector<int>> ip = {{2,3},{2,2},{3,3},{1,3},{5,7},{2,2},{4,6}};

    vector<vector<int>> op = merge(ip);
    for (auto i : op)
    {
        cout << i[0] << ' ' << i[1] <<endl;
    }
    
    return 0;
}