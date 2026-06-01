#include <iostream>
#include <vector>

using namespace std;

int maxProfit(vector<int> &prices) {
    int min = prices[0];
    int n = prices.size();
    int it = 0;

    for (int i = 1; i < n; i++)
    {
        if (min > prices[i]){
            min = prices[i];
            it = i;
        }
    }
    
    if (min > 0 && it < n){
        int max = min;
        for (int i = it; i < n; i++)
        {
            if (max < prices[i])
                max = prices[i];
        }
        
        int profit = max - min;
        return profit;
    }

    return 0;
}

int main() {

    vector<int> ip = {2,4,1};
    cout << maxProfit(ip) <<endl;

    return 0;
}