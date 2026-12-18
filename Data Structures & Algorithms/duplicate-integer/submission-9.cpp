bool find(int a, vector<int> nums)
{
    int count = 0;
    for(int i = 0; i < nums.size(); i++)
    {
        if(nums[i] == a)
        {
            count++;
            if(count == 2)
            {
                return true;
            }
        }
    }

    return false;
}

class Solution {
public:
    bool hasDuplicate(vector<int>& nums) 
    {
        for(int i = 0; i < nums.size(); i++)
        {
            if(find(nums[i], nums))
            {
                return true;
            }
        }

        return false;
    }
};



