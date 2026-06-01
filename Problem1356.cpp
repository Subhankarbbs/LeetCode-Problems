#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int countOneBit(int num)
{
    int count = 0;

    while (num != 0)
    {
        count += (num & 1);
        num = num >> 1;
    }

    return count;
}

vector<int> sortByBits(vector<int> &arr)
{
    auto lambda = [&](int &a, int &b)
    {
        int countA = countOneBit(a);
        int countB = countOneBit(b);

        if (countA == countB)
            return a < b;

        return countA < countB;
    };

    sort(arr.begin(), arr.end(), lambda);
    return arr;
}

// vector<int> sortByBits(vector<int>& arr) {
//     auto lambda = [&](int &a,int &b){
//         int countA = __builtin_popcount(a);
//         int countB = __builtin_popcount(b);

//         if (countA == countB)
//             return a < b;

//         return countA < countB;
//     };

//     sort(arr.begin(),arr.end(),lambda);
//     return arr;
// }

int main()
{

    return 0;
}