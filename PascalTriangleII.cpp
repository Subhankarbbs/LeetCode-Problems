#include <iostream>
#include <vector>

using namespace std;

int ncr(int n,int r){

    if (r == 0)
    {
        return 1;
    }
    
    double res = 1;
    for (int i = 0; i < r; i++)
    {
        res = res * (n-i);
        res = res / (i+1);
    }
        
    return res;
}

vector<int> generator(int numRows){
    
    vector<int> res;

    for (int i = 0; i < numRows; i++)
    {
        res.push_back(ncr(numRows,i));
    }
    
    return res;
}

int main() {

    int numsRow = 5;
    vector<int> op = generator(numsRow);

    for (int i : op)
        cout << i <<" ";
    
    // cout << ncr(5,3);

    cout <<endl;
    return 0;
}