#include <iostream>
#include <vector>

using namespace std;

int countBinarySubstrings(string s)
{
    int res = 0;
    int prevCount = 0;
    int currCount = 1;

    char curr = s[0];
    for (int i = 1; i < s.size(); i++)
    {
        cout << s[i] << endl;

        if (s[i] == curr)
            currCount += 1;
        else
        {
            res += min(prevCount, currCount);
            prevCount = currCount;
            currCount = 1;
            curr = s[i];
        }
    }

    return res;
}

int main()
{
    cout << countBinarySubstrings("00110011") << endl;
    return 0;
}