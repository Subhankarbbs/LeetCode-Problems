#include <iostream>
#include <vector>

using namespace std;

int maxFreeTime(int eventTime, int k, vector<int>& startTime, vector<int>& endTime) {
    int n = startTime.size();
    vector<int> gap(n + 1,0);

    gap[0] = startTime[0];
    for(int i = 1; i < n; i++)
        gap[i] = startTime[i] - endTime[i-1];

    gap[n] = eventTime - endTime[n -1];

    int sum = 0;
    int mxft = 0;
    for (int i = 0; i < k+1; i++){
        sum += gap[i];
    }
    mxft = max(mxft,sum);
    
    int j = 0;
    for(int i = k + 1; i < n; ++i){
        sum -= gap[j++];
        sum += gap[i];
        mxft = max(mxft,sum);
    }

    return mxft;
}

int main() {
    vector<int> startTime = ;
    vector<int> endTime = ;
    cout << maxFreeTime(5,1)

    return 0;
}