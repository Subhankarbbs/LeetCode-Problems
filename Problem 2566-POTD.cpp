#include <iostream>
#include <vector>
#include <string>
#include <unordered_set>
#include <limits.h>

using namespace std;

int minMaxDifference(int num) {
    int maximum = INT_MIN,minimum = INT_MAX;
    string snum = to_string(num);
    unordered_set<char> seen;
    for (int i = 0; snum[i] != '\0';i++){
        if (seen.find(snum[i]) == seen.end()){
            seen.insert(snum[i]);
            string temp = snum;
            for (int j = i; temp[j] != '\0'; j++){
                if (temp[j] == snum[i])
                    temp[j] = '9';
            }
            maximum = max(maximum,stoi(temp));
        }
    }
    
    seen.clear();
    for (int i = 0; snum[i] != '\0';i++){
        if (seen.find(snum[i]) == seen.end()){
                seen.insert(snum[i]);
            string temp = snum;
            for (int j = i; temp[j] != '\0'; j++){
                if (temp[j] == snum[i])
                    temp[j] = '0';
            }
            minimum = min(minimum,stoi(temp));
        }
    }

    return maximum - minimum;
}

int main() {
    int ip = 456;
    cout << minMaxDifference(ip) <<endl;

    return 0;
}