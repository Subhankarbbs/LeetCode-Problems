#include <iostream>
#include <vector>
#include <stack>

using namespace std;

vector<int> nextGreaterElement(vector<int> nums){
    int n = nums.size();
    vector<int> res(n,0);
    stack<int> s;

    for (int i = n - 1; i >= 0; i--)
    {
        while (!s.empty() && s.top() <= nums[i])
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
    vector<int> ip = {1,3,4,2};
    vector<int> op = nextGreaterElement(ip);

    for (auto &&i : op)
    {
        cout << i <<" ";
    }
    cout<<endl;
    

    return 0;
}