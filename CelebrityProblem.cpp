#include <iostream>
#include <vector>
#include <stack>

using namespace std;

//Brute Force
// int celebrity(vector<vector<int>> matrix){
//     int m = matrix.size();
//     int n = matrix[0].size();
//     stack<int> s;
    
//     for (int i = 0; i < m; i++)
//     {
//         bool allZero = true;
//         for (int j = 0; j < n; j++)
//         {
//             if (i == j) continue;
//             if (matrix[i][j] != 0)
//             {
//                 allZero = false;
//             }
//         }
//         if (allZero) s.push(i);
//     }

//     while (!s.empty())
//     {
//         int i = s.top();
//         bool allOnes = true;
//         for (int j = 0; j < n; j++)
//         {
//             if (j == i) continue;
//             if (matrix[j][i] != 1)
//                 allOnes = false;
//         }
        
//         if (allOnes)
//             return i;

//         s.pop();
//     }
    
    
//     return -1;
// }

//Optimize
int celebrity(vector<vector<int>> mat){
    int m = mat.size();
    int n = mat[0].size();

    stack<int> s;

    for (int i = 0; i < m; i++)
    {
        s.push(i);
    }
    
    while (s.size() > 1)
    {
        int i = s.top();s.pop();
        int j = s.top();s.pop();

        if (mat[i][j] == 0)
        {
            s.push(i);
        }
        else
            s.push(j);
    }

    int celeb = s.top();

    for (int j = 0; j < n; j++)
    {
        if (j == celeb) continue;

        if(mat[j][celeb] == 0 || mat[celeb][j] == 1) return -1;
    }

    return celeb;
}

int main() {

    vector<vector<int>> matrix = {
    {1, 1, 0},
    {0, 1, 0},
    {0, 1, 1}};
    
    cout << celebrity(matrix) <<endl;

    return 0;
}