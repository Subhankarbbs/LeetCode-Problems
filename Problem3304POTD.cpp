#include <iostream>
#include <vector>
#include <cstring>

using namespace std;

char kthCharacter(int k) {
    if (k == 1) return 'a';
    
    string word = "a";
    string result;
    while(word.length() <= k){
        vector<char> temp(word.begin(), word.end());
        vector<char> temp2(word.begin(), word.end());
        temp.push_back('\0');
        for(int i = 0; temp[i] != '\0'; i++){
            temp [i] = temp[i] + 1;
        }

        temp2.insert(temp2.end(),temp.begin(),temp.end() - 1);
        temp2.push_back('\0');
        word = string(temp2.begin(),temp2.end() - 1);
    }
    cout << word <<endl;
    return word[k - 1];
}

int main() {
    cout << kthCharacter(5) <<endl;

    return 0;
}