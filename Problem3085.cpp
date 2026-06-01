#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map>

using namespace std;

int minimumDeletions(string word, int k) {
    int n = word.length() - 1;
    int count = 0;
    unordered_map<char,int> dict;
    sort(word.begin(),word.end());
    for(int i = 0; i < n; i++){
        int ch_count = 0;
        char ch = word[i];
        while(i < n && word[i] == ch){
            ch_count++;
            i++;
        }

        dict[ch] = ch_count;
        i--;
    }

    return count;
}

int main() {
    string ip = "dabdcbdcdcd";
    cout << minimumDeletions(ip,2) <<endl;

    return 0;
}