#include <iostream>

using namespace std;

int strStr(string haystack, string needle) {
    int m = haystack.length();
    int n = needle.length();
    for (int i = 0; i <= m - n; i++){
        if (haystack.substr(i,n) == needle)
            return i;
    }

    return -1;
}

int main() {

    string haystack = "mississippi";
    string needle = "sipp";
    cout << strStr(haystack,needle) <<endl;

    return 0;
}