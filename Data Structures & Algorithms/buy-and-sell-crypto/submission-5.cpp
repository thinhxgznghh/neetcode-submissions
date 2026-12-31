// Đặt 2 dòng này ở TRÊN CÙNG của file (ngoài class Solution)
#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx2")

class Solution {
public:
    int maxProfit(vector<int>& prices) 
    {
        int n = prices.size();
        int ans = 0;
        int min_buy = 1e9;

        for (int i = 0; i < n; i++)
        {
            if (prices[i] >= min_buy) continue;
            min_buy = prices[i];

            int best_sell = prices[i];
            for (int j = i + 1; j < n; j++)
            {
                if (prices[j] > best_sell)
                {
                    best_sell = prices[j];
                }
            }

            if (best_sell - prices[i] > ans)
            {
                ans = best_sell - prices[i];
            }
        }
        return ans;
    }
};
