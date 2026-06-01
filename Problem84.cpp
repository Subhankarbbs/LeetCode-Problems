#include <iostream>
#include <vector>
#include <stack>
#include <limits.h>

using namespace std;

int largestRectangleArea(vector<int>& heights) {
    int n = heights.size();
    stack<int> st;
    vector<int> left(n,0);
    vector<int> right(n,0);

    for (int i = 0; i < n; i++)
    {
        while (st.size() > 0 && heights[st.top()] >= heights[i])
        {
            st.pop();
        }
        left[i] = st.empty() ? -1 : st.top();
        st.push(i);        
    }

    while (!st.empty())
    {
        st.pop();
    }
    
    for (int i = n - 1; i >= 0; i--)
    {
        while (st.size() > 0 && heights[st.top()] >= heights[i])
        {
            st.pop();
        }
        right[i] = st.empty() ? n : st.top();
        st.push(i);
    }

    int ans = 0;
    for (int i = 0; i < n; i++)
    {
        int currArea = heights[i] * (right[i] - left[i] - 1);
        ans = max(ans, currArea);
    }
    
    return ans;
}

int main() {
    vector<int> ip = {2,1,5,6,2,3};
    cout << largestRectangleArea(ip) <<endl;

    return 0;
}