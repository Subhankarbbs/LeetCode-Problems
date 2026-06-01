#include <iostream>

using namespace std;

int maxBottlesDrunk(int numBottles, int numExchange) {
    int empty = numBottles, drunk = numBottles;

        while(empty >= numExchange){
            empty -= numExchange;
            numExchange++;
            drunk++;
            empty++;
        }

        return drunk;
}

int main(){
	cout << maxBottlesDrunk(10,3) <<endl;

	return 0;
}