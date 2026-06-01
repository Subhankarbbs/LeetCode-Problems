#include <iostream>
#include <vector>

using namespace std;

int maxArea(vector<int> &height)
{
    int n = height.size();
    int Max_Area = 0;
    int left = 0, right = n - 1;

    while (left < right)
    {
        int width = right - left;
        int ht = min(height[left],height[right]);
        int area = width * ht;
        Max_Area = max(Max_Area,area);

        if (height[left] < height[right])
            left++;
        else
            right--;
    }
    

    return Max_Area;
}

int main()
{

    vector<int> ip = {4, 2, 3, 1, 4};

    cout << maxArea(ip) << endl;

    return 0;
}