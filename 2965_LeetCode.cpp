#include <iostream>
#include <vector>
#include <unordered_set>

using namespace std;

vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
    unordered_set<int> mp;
    int n = grid.size();
    int a,b;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (mp.find(grid[i][j]) != mp.end())
            {
                a = grid[i][j];
                break;
            }
            mp.insert(grid[i][j]);
        }
    }

    int expectSum = ((n*n)*((n*n) + 1))/2;
    int acutalSum = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            acutalSum += grid[i][j];
        }
    }

    b = (expectSum + a) - acutalSum;
    
    return {a,b};
}

int main() {

    vector<vector<int>> ip = {{9,1,7},{8,9,2},{3,4,6}};
    vector<int> op = findMissingAndRepeatedValues(ip);

    for (int i : op)
        cout << i << " ";
    cout <<endl;

    return 0;
    return 0;
}