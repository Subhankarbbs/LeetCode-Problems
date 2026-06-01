#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

string addBinary(string a, string b)
{
    int i = a.size() - 1;
    int j = b.size() - 1;
    int sum = 0, carry = 0;
    string res = "";

    while (i >= 0 && j >= 0)
    {
        sum = carry + (a[i] - '0') + (b[j] - '0');
        carry = sum > 1 ? 1 : 0;
        res.push_back((sum % 2 == 0) ? '0' : '1');

        i--;
        j--;
    }

    while (i >= 0)
    {
        sum = carry + (a[i] - '0');
        carry = sum > 1 ? 1 : 0;
        res.push_back((sum % 2 == 0) ? '0' : '1');

        i--;
    }

    while (j >= 0)
    {
        sum = carry + (b[j] - '0');
        carry = sum > 1 ? 1 : 0;
        res.push_back((sum % 2 == 0) ? '0' : '1');

        j--;
    }

    if (carry == 1)
        res.push_back('1');

    reverse(res.begin(), res.end());

    return res;
}

int main()
{
    cout << addBinary("1010", "1011") << endl;

    return 0;
}