#include <iostream>
#include <vector>

using namespace std;

vector<vector<int>> generator(int numRows){

    vector<vector<int>> res(numRows);

    res[0].push_back(1);

    for (int i = 1; i < numRows; i++)
    {
        res[i].resize(i+1);
        res[i][0] = 1;
        for (int j = 1; j <= i-1; j++)
        {
            res[i][j] = res[i-1][j-1] + res[i-1][j];
        }
        res[i][i] = 1;
    }
    
    return res;
}

int main() {

    int numsRow = 6;
    vector<vector<int>> op = generator(numsRow);

    for (int i = 0; i < numsRow; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            cout << op[i][j] <<" ";
        }
        cout <<endl;
    }
    

    return 0;
}