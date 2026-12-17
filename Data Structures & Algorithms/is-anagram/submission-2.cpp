class Solution 
{
public:
    bool isAnagram(string s, string t) 
    {
        if(s.length() != t.length())
        {
            return false;
        }

        for(int i = 0; i < s.length(); i++)
        {
            int j;
            for(j = 0; j < t.length(); j++)
            {
                if(s[i] == t[j])
                {
                    t[j] = '0';
                    break;
                }
            }

            if(t[j] != '0')
            {
                return false;
            }
        }
        return true;
    }
};



