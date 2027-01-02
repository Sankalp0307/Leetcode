class Solution {
public:
    int secondHighest(string s) 
    {
         string s1;

        for(int i = 0; i < s.size(); i++)
        {
            if(s[i] >= '0' && s[i] <= '9')
            {
                s1 += s[i];
            }
        }

        if(s1.size() < 2) return -1;

        sort(s1.begin(), s1.end());

        int great = s1[s1.size()-1] - '0';
        int temp = -1;

        for(int i = s1.size()-2; i >= 0; i--)
        {
            if(s1[i] - '0' < great)
            {
                temp = s1[i] - '0';
                break;
            }
        }

        return temp;
    }
};