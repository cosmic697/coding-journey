class Solution {
public:
    int numWaterBottles(int numBottles, int numExchange) {
        int drink = numBottles;

        while (numBottles >= numExchange) {
            int a = numBottles / numExchange;

            drink += a;

            numBottles = numBottles % numExchange + a;
        }

        return drink;
    }
};