#include <iostream>
#include <vector>

using namespace std;

bool searchInRow(vector<vector<int>>& matrix, int target,int mid){

    int n = matrix[mid].size();
    int low2 = 0; int high2 = n -1;
            while(low2 <= high2){
                int mid2 = (low2 + high2) / 2;
                if (matrix[mid][mid2] == target)
                    return true;
                else if(matrix[mid][mid2] < target)
                    low2 = mid2 + 1;
                else
                    high2 = mid2 -1;
            }
    return false;
}

bool searchMatrix(vector<vector<int>>& matrix, int target) {
    int m = matrix.size();
    int low1 = 0;
    int high1 = m -1;

    while(low1 <= high1){
        int mid1 = (low1 + high1) / 2;
        int n = matrix[mid1].size();
        if (matrix[mid1][0] <= target && target <= matrix[mid1][n-1]){
            return searchInRow(matrix,target,mid1);
        }
        else if(matrix[mid1][n-1] < target)
            low1 = mid1 + 1;
        else
            high1 = mid1 - 1;
    }

return false;
}

int main() {

    vector<vector<int>> nums = {{1, 5, 9}, {14, 20, 21}, {30, 34, 43}};
    cout << searchMatrix(nums,14) << endl;

    return 0;
}