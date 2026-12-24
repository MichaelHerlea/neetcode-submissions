class Solution {
public:
    int maxProfit(const vector<int>& prices) {
        int profit = 0;

        for (int day = 1; day < prices.size(); ++day) {
            int difference = prices[day] - prices[day - 1];
            profit += max(0, difference);
        }

        return profit;
    }
};