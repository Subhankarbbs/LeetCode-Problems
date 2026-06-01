#include <iostream>
#include <vector>

using namespace std;

int maximumLength(vector<int> &nums){
    int n = nums.size();

    int count1 = 0;
    int count2 = 0;
    for (int i = 0; i < n; i++){
        if (nums[i] % 2 == 0)
            count1++;
        else count2++;
    }


    int even = 0, odd = 1;
    int count3 = 0;
    int to_find = odd;
    for (int i = 0; i < n; i++){
        if (to_find == odd && nums[i] % 2 == 1){
            count3++;
            to_find = even;
        }
        if (to_find == even && nums[i] % 2 == 0){
            count3++;
            to_find = odd;
        }
    }

    int count4 = 0;
    to_find = even;
    for (int i = 0; i < n; i++){
        if (to_find == odd && nums[i] % 2 == 1){
            count4++;
            to_find = even;
        }
        if (to_find == even && nums[i] % 2 == 0){
            count4++;
            to_find = odd;
        }
    }

    if (count1 >= count2 && count1 >= count3 && count1 >= count4) return count1;
    if (count2 >= count1 && count2 >= count3 && count2 >= count4) return count2;
    if (count3 >= count1 && count3 >= count2 && count3 >= count4) return count3;
    return count4;
}

int main()
{
    vector<int> ip = {3,7,6};
    cout << maximumLength(ip) << endl;

    return 0;
}