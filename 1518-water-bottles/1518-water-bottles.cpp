class Solution {
public:
    int numWaterBottles(int numBottles, int numExchange) {
        int total=(numBottles/numExchange);
        int extra=(numBottles/numExchange)+(numBottles % numExchange);
        while(extra>=numExchange){
            total=total+(extra/numExchange);
            extra=extra+(extra/numExchange)-(numExchange*(extra/numExchange));
        }
        return numBottles+total;
    }
};