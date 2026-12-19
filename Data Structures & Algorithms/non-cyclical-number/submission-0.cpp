class Solution {
public:
    bool isHappy(int n) 
    {
        int sum = -1;
        vector<int> vec;
        while(sum != 1)
        {
            sum = 0;
            while(n > 0)
            {
                int digit = n % 10;
                n = n / 10;
                sum = sum + digit*digit;
            }

            if(sum == 1)
            {
                return true;
            }

            int count = 0;
            vec.push_back(sum);
            for(int i = 0; i < vec.size(); i++)
            {
                if(sum == vec[i])
                {
                    count++;
                }
                
                if(count == 2)
                {
                    return false;
                }
            }

            n = sum;
        }  
        return true;
    }
};

