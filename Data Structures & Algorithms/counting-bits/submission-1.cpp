class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> ans(n + 1);
        for(int i = 0; i <= n; i++)
        {
            int x = i;
            int dem = 0;

            while(x > 0)
            {
                if(x % 2 == 1)
                {
                    dem++;
                }

                x = x / 2;
            }
            ans[i] = dem;
        }

        return ans;
    }
};
