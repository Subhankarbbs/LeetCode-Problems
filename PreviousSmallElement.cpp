#include <iostream>
#include <vector>
#include <stack>

using namespace std;

vector<int> previousSmallerElement(vector<int> nums){
    int n = nums.size();
    vector<int> res(n,-1);
    stack<int> s;

    for (int i = 0; i < n; i++){
        while (!s.empty() && s.top() >= nums[i])
        {
            s.pop();
        }
        
        if (s.empty())
        {
            res[i] = -1;
        }
        else res[i] = s.top();

        s.push(nums[i]);
    }
    
    return res;
}

int main() {

    vector<int> ip = {3,1,0,8,6};
    vector<int> op = previousSmallerElement(ip);

    for (auto &&i : op)
    {
        cout << i <<" ";
    }
    cout <<endl;
    

    return 0;
}