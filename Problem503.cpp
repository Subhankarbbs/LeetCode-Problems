#include <iostream>
#include <vector>
#include <stack>
#include <queue>

using namespace std;

vector<int> nextGreaterElements(vector<int>& nums) {
    int n = nums.size();
    vector<int> res(n,-1);
    stack<int> left;
    queue<int> right;

    for(int i = n - 1; i >= 0; i--){
        while(!left.empty() && left.top() <= nums[i])
            left.pop();

        if(left.empty()) res[i] = -1;
        else res[i] = left.top();

        left.push(nums[i]); 
    }

    for(int i = 0; i < n; i++){
        while(!right.empty() && right.front() <= nums[i])
            right.pop();

        if(right.empty()) res[i] = max(res[i],-1);
        else res[i] = max(res[i],right.front());

        right.push(nums[i]); 
    }

    return res;
}


int main() {
    vector<int> ip = {5,4,3,2,1};
    vector<int> op = nextGreaterElements(ip);

    for (auto &&i : op)
    {
        cout << i <<" ";
    }
    cout<<endl;
    

    return 0;
}