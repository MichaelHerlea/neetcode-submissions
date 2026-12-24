class Solution {
public:
    int maxProfit(const vector<int>& prices) const {
        int profit = 0;

        for (size_t day = 1; day < prices.size(); ++day) {
            int difference = prices[day] - prices[day - 1];
            profit += max(0, difference);
        }

        return profit;
    }
};