#include <iostream>
#include <vector>

using namespace std;

void sum(int k,int n,int i,vector<int> &tmp,vector<vector<int>> &res){
    if (i == 10|| n < 0) return;
    
    if (n == 0 && k == 0){
        res.push_back(tmp);
        return;
    }

    if (k == 0) return;

    tmp.push_back(i+1);
    sum(k-1,n-tmp.back(),i+1,tmp,res);

    tmp.pop_back();
    sum(k,n,i+1,tmp,res);
}

vector<vector<int>> combinationSum3(int k, int n) {

    vector<vector<int>> res;
    if (k > n) return res;
    
    vector<int> tmp;
    sum(k,n,0,tmp,res);

    return res;
}

int main() {
    vector<vector<int>> op = combinationSum3(3,7);
    for (int i = 0; i < op.size(); i++)
    {
        for (int j = 0; j < op[i].size(); j++)
        {
            cout << op[i][j] <<" ";
        }
        cout <<endl;
    }

    return 0;
}