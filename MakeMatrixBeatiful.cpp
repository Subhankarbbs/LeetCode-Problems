#include <iostream>
#include <vector>
#include <limits.h>

using namespace std;

int balanceSums(vector<vector<int>>& mat) {
    // code here
    int m = mat.size();
    int n = mat[0].size();
    
    vector<int> rowSum;
    int maxSum = INT_MIN;
    
    int sum;
    for(int i = 0; i < m; i++){
        sum = 0;
        for(int j = 0; j < n; j++){
            sum+=mat[i][j];
        }
        rowSum.push_back(sum);
        maxSum = max(maxSum,sum);
    }
    
    int res = 0;
    for(int i = 0; i < n; i++){
        res += (maxSum - rowSum[i]); 
    }
    
    return res;
}

int main() {
    vector<vector<int>> ip = {{1, 2, 3},{4, 2, 3},{3, 2, 1}};
    cout << balanceSums(ip) <<endl;

    return 0;
}