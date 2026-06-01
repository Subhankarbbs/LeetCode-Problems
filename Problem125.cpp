#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

bool isPalindrome(string s) {
    int count1 = 0,count2 = 0;
    int i = 0, j = s.size() - 1;
    while(i < j){
        if (isalpha(s[i]) && isalpha(s[j])){
            count1++;
            if (tolower(s[i]) == tolower(s[j])){
                count2++;
            }
            i++;j--;
        }
        else if (!isalpha(s[i])) i++;
        else j--;
    }

    if (count1 == count2) return true;
    return false;
}

int main() {
    string ip = "0P";
    cout << isPalindrome(ip) <<endl;
    
    string test = "a";
    cout << test.length() <<endl;

    return 0;
}