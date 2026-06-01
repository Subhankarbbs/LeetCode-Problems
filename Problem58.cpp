#include <iostream>

using namespace std;

string removeSpace(string s){
    int i;
    for (i = 0 ; s[i] != '\0'; i++){
        if (isalpha(s[i])) break;
    }
    s.erase(0,i);
    
    int j;
    for (j = s.length() - 1; j >= 0; j--){
        if (isalpha(s[j])) break;
    }
    s.erase(j+1);

    return s;
} 

int lengthOfLastWord(string s) {
    s = removeSpace(s);

    int i;
    for (i = s.length() - 1; i >= 0;i--){
        if (!isalpha(s[i])) break;
    }

    return s.length() - i - 1;
}

int main() {

    string ip = "   fly me   to   the moon  ";
    cout << lengthOfLastWord(ip) <<endl;

    return 0;
}