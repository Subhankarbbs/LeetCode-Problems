#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

int maxEvents(vector<vector<int>>& events) {
    int n = events.size();
    vector<int> start;
    vector<int> end;

    for(int i = 0; i < n; i++){
        start.push_back(events[i][0]);
    }

    for(int i = 0; i < n; i++){
        end.push_back(events[i][1]);
    }

    unordered_map<int,int> attend;
    int count = 0;
    for (int i = 0 ; i < start.size(); i++){
        if (attend.find(start[i]) == attend.end()){
            count++;
            attend[start[i]] = i;
        }
        else{
            int tmp = attend[start[i]];
            if (end[tmp] == end[i])
                count++;
        }
    }

    return count;
}

int main() {
    vector<vector<int>> ip = {{1,1},{1,2},{1,3},{1,4},{1,5},{1,6},{1,7}};
    cout << maxEvents(ip) <<endl;
    return 0;
} 