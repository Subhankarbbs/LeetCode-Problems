#include <iostream>
#include <vector>
#include <math.h>

using namespace std;

int sumFourDivisors(vector<int> &nums)
{
    int res = 0;
    for (int num : nums)
    {
        int sum = 0, count = 0;

        for (int i = 1; i * i <= num; i++)
        {
            if (num % i == 0)
            {
                sum += i;
                count++;
                int other = num / i;
                if (i != other)
                {
                    count++;
                    sum += other;
                }

                if (count > 4)
                    break;
            }
        }

        if (count == 4)
            res += sum;
    }

    return res;
}

int main()
{
    vector<int> nums = {21, 21,4, 7};
    int op = sumFourDivisors(nums);
    cout << op <<endl;
    return 0;
}