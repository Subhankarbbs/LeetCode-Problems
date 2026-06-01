#include <iostream>
#include <vector>

using namespace std;

vector<int> findDiagonalOrder(vector<vector<int>>& mat) {
    int m = mat.size();
    int n = mat[0].size();

    bool goingUp = true;
    vector<int> res;

    int currRow = 0,currCol = 0;

    while(res.size() != m*n){
        if (goingUp){
            while(currRow >= 0 && currCol < n){
                res.push_back(mat[currRow][currCol]);

                currRow -= 1;
                currCol += 1;
            }
            
            goingUp = false;

            if (currCol == n){
                currCol -= 1;
                currRow += 2;
            }
            else{
                currRow += 1;
            }
        }
        else{
            while(currCol >= 0 && currRow < m){
                res.push_back(mat[currRow][currCol]);
                
                currRow += 1;
                currCol -= 1;
            }

            goingUp = true;

            if (currRow == m){
                currRow -= 1;
                currCol += 2;
            }
            else{
                currCol += 1;
            }
        }
    }

    return res;
}

int main() {
    vector<vector<int>> ip = {{1,2,3},{4,5,6},{7,8,9}};
    vector<int> op = findDiagonalOrder(ip);


    return 0;
}