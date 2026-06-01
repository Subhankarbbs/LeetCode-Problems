#include <iostream>
#include <vector>

using namespace std;

int countHillValley(vector<int>& nums) {
    int n = nums.size();

    vector<int> leftNeighbour(n,0);
    vector<int> rightNeighbour(n,0);

    for(int i = 0; i < n; i++){
        if (i == 0)
            leftNeighbour[i] = -1;
        else{
            for(int j = i - 1; j >= 0; j--)
                if (nums[j] != nums[i]){
                    leftNeighbour[i] = nums[j];
                    break;
                }   
        }
    }

    for(int i = n - 1; i >= 0; i--){
        if (i == n - 1)
            rightNeighbour[i] = -1;
        else{
            for(int j = i + 1; j < n; j++)
                if (nums[j] != nums[i]){
                    rightNeighbour[i] = nums[j];
                    break;
                }   
        }
    }

    int count = 0;
    for(int i = 0; i < n; i++){
        if (leftNeighbour[i] == -1 || rightNeighbour[i] == -1) continue;
        if (nums[i] == nums[i-1] || nums[i] == nums[i+1]) continue;

        if (nums[i] > leftNeighbour[i] && nums[i] > rightNeighbour[i]) count++;
        if (nums[i] < leftNeighbour[i] && nums[i] < rightNeighbour[i]) count++;

    }


    return count;
}

int main() {

    vector<int> ip = {2,4,1,1,6,5};
    cout <<countHillValley(ip) <<endl;

    return 0;
}