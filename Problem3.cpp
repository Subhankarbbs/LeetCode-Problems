#include <iostream>
#include <unordered_set>

using namespace std;

int lengthOfLongestSubstring(string s) {
    if (s.length() == 0) return 0;
    int max_count = 1;
    unordered_set<char> seen;

    for(int i = 0; s[i] != '\0'; i++){
        int windIdx = i;
        int idx = i;
        int length = 1;
        while(idx < s.length()){
            if (seen.find(s[idx]) != seen.end()){
                windIdx = idx;
                seen.clear();
            }
            seen.insert(s[idx]);
            length = (idx - windIdx) + 1;
            max_count = max(max_count,length);
            idx++;
        }
        max_count = max(max_count,length);
        seen.clear();
    }

    return max_count;
}

int main() {
    string ip = "dvdf";
    cout << lengthOfLongestSubstring(ip) <<endl;
    return 0;
}