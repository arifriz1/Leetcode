#include <vector>
using namespace std;

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int highest_profit = 0, cheapest_price = prices[0];

        for(int i = 1; i < prices.size(); i++){
            if(cheapest_price > prices[i]) cheapest_price = prices[i];
            highest_profit = max(highest_profit, prices[i] - cheapest_price);
        }

        return highest_profit;
    }
};