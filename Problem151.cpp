#include <iostream>
#include <vector>
#include <string>

using namespace std;

string reverseWords(string s) {
    string res = "";
    int i = s.length() - 1;

    while (i >= 0){

        while(i >= 0 && s[i] == ' ') i--;
        int end = i;

        while (i >= 0 && s[i] != ' ') i--;

        int start = i + 1;

        string word = s.substr(start,(end-start + 1));
        if (!word.empty()){
            if (res.empty()) res +=word;
            else res += " " + word;
        }
    }

    return res;
}

int main() {
    string ip = "  hello world  ";
    cout << reverseWords(ip) <<endl;

    return 0;
}