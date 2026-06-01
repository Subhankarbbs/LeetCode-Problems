#include <iostream>
#include <vector>
#include <limits.h>

using namespace std;

string largestGoodInteger(string num) {
    
    int windSize = 3;
    string tmp;
    vector<string> help;


    for(int i = 0; num[i] != '\0'; i++){
        tmp = "";
        int idx = i, windIdx = 0;
        while(idx < num.length() && windIdx < windSize){
            if (tmp == "") tmp.push_back(num[idx]);
            else{
                if (tmp.back() != num[idx]) break;
                else{
                    tmp.push_back(num[idx]);
                }
            }
            idx++;windIdx++;
        }
        if (tmp.length() == 3)
            help.push_back(tmp);
    }

    int maxNum = INT_MIN;
    for(int i = 0; i < help.size(); i++){
        int nums = stoi(help[i]);
        maxNum = max(maxNum,nums);
    }

    if (maxNum == 0) return "000";
    if (help.empty()) return "";

    return to_string(maxNum);
}

int main(){
    string num = "2300019";
    cout << largestGoodInteger(num) <<endl;

    return 0;
}