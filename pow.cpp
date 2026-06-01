#include <iostream>

using namespace std;

double myPow(double x, int n) {

    double res = 1;
    if (n < 0){
        n = n * -1;
        x = 1/x;

        while (n > 0){
        int rem = n % 2;
        int temp = x * rem;
        if (rem == 1) res *= temp;
        x *= x;
        n = n/2;
        }
    }
    else if (n > 0) {
        while (n > 0){
        int rem = n % 2;
        int temp = x * rem;
        if (rem == 1) res *= temp;
        x *= x;
        n = n/2;
        }
    }
    else 
        return res;
}

int main() {
    cout << myPow(2,10) <<endl;

    return 0;
}