#include <iostream>
#include <vector>

using namespace std;

string encode(vector<string> &strs)
{
    if (strs.empty())
        return "";

    string res;
    for (int i = 0; i < strs.size(); i++)
    {
        int len = strs[i].length();
        res.append(to_string(len));
        res.push_back('#');
        res.append(strs[i]);
    }

    return res;
}

vector<string> decode(string s)
{
    vector<string> res;

    int i = 0;
    while (i < s.size())
    {
        string tmp;
        while (s[i] != '#')
        {
            tmp.push_back(s[i]);
            i++;
        }
        int len = stoi(tmp);

        int count = 0;
        i++;
        string tmp2;
        while (count < len)
        {
            tmp2.push_back(s[i]);
            i++;
            count++;
        }

        res.push_back(tmp2);
    }

    return res;
}

int main()
{
    vector<string> ip = {"","   ","!@#$%^&*()_+","LongStringWithNoSpaces","Another, String With, Commas"};
    string op = encode(ip);
    cout << op << endl;

    vector<string> op2 =decode(op);
    for(auto s : op2)
        cout << s <<" ";
    cout <<endl;

    return 0;
}