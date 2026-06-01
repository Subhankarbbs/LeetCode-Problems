#include <iostream>
#include <string>

using namespace std;

int possibleStringCount(string word) {
    int res = 0;
    char prev;
    for (int i = 1; word[i] != '\0'; i++){
        if(word[i] == prev)
            res++;
        
        prev = word[i];
    }

    return res + 1;
}

int main() {
    string ip = "aaaa";
    cout << possibleStringCount(ip) <<endl;

    return 0;
}