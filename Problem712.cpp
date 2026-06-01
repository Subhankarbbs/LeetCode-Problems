#include <iostream>
#include <vector>

using namespace std;


int helper(string s1,string s2,int i,int j){
    if (i == s1.length() && j == s2.length()) return 0;

    if (i == s1.length()) return s2[j] + helper(s1,s2,i,j+1);
    if (j == s2.length()) return s1[i] + helper(s1,s2,i+1,j);

    if (s1[i] == s2[j]) return 0 + helper(s1,s2,i+1,j+1);

    int deleteI = s1[i] + helper(s1,s2,i+1,j);
    int deleteJ = s2[j] + helper(s1,s2,i,j+1);

    return min(deleteI,deleteJ);
}

int minimumDeleteSum(string s1, string s2)
{
    return helper(s1,s2,0,0);
}

int main()
{
    string s1 = "delete", s2 = "leet";
    cout << minimumDeleteSum(s1, s2) << endl;

    return 0;
}