#include <iostream>
#include <vector>
#include <unordered_set>
#include <algorithm>

using namespace std;

vector<int> spiralOrder(vector<vector<int>>& matrix) {
    vector<int> res;
    int m = matrix.size();
    int n = matrix[0].size();
    
    int i = 0,j = 0;
    int up = 0,down = 1,left = 2,right = 3;
    int upWall = 0,downWall = m,leftWall = -1,rightWall = n;
    int direction = right;
    while(res.size() != m*n){
        if (direction == right){
            while(j < rightWall){
                res.push_back(matrix[i][j++]);
            }
            i++;j--;
            rightWall--;
            direction = down;
        }
        else if (direction == down){
            while(i < downWall){
                res.push_back(matrix[i++][j]);
            }
            i--;j--;
            downWall--;
            direction = left;
        }
        else if (direction == left){
            while(j > leftWall){
                res.push_back(matrix[i][j--]);
            }
            i--;j++;
            leftWall++;
            direction = up;
        }
        else{
            while(i > upWall){
                res.push_back(matrix[i--][j]);
            }
            i++;j++;
            upWall++;
            direction = right;
        }
    }

    return res;
}

int main() {
    vector<vector<int>> matrix = {{1,2,3},{4,5,6},{7,8,9}};
    vector<int> op = spiralOrder(matrix);

    for (auto &&i : op)
    {
        cout << i << " ";
    }
    cout <<endl;

    return 0;
}