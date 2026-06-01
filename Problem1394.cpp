#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

int findLucky(vector<int>& arr) {
    unordered_map<int,int> freq;
    int n = arr.size();

    for (int i = 0; i < n; i++){
        freq[arr[i]]++;
    }

    int ans = -1;
    for (auto p : freq){
        if (p.first == p.second)
            ans = p.first;
    }

    return ans;
}

int main() {
    vector<int> ip = {1,2,2,3,3,3};
    cout << findLucky(ip) <<endl;

    return 0;
}