#include <iostream>
#include <string>
#include <unordered_set>
#include <algorithm>
#include <limits.h>

using namespace std;

int maxDiff(int num)
{
    string snum = to_string(num);
    unordered_set<char> seen;
    int maximum = INT_MIN, minimum = INT_MAX;

    for (int i = 0; snum[i] != '\0'; i++)
    {
        if (seen.find(snum[i]) == seen.end())
        {
            seen.insert(snum[i]);
            string temp = snum;
            for (int j = 0; snum[j] != '\0'; j++)
            {
                if (temp[j] == snum[i])
                    temp[j] = '9';
            }
            maximum = max(maximum, stoi(temp));
        }
    }
    cout << maximum <<endl;

    seen.clear();

    for (int i = 0; snum[i] != '\0'; i++)
    {
        if (seen.find(snum[i]) == seen.end())
        {
            seen.insert(snum[i]);
            string temp = snum;
            for (int j = 0; snum[j] != '\0'; j++)
            {
                if (temp[j] == snum[i] && i == 0)
                    temp[j] = '1';
                if (temp[j] == snum[i] && i > 0)
                    temp[j] = '0';
            }
            minimum = min(minimum, stoi(temp));
        }
    }
    cout << minimum <<endl;

    return maximum - minimum;
}

int main()
{
    int ip = 555;
    cout << maxDiff(ip) << endl;

    return 0;
}