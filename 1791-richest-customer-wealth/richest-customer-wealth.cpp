class Solution {
public:
    int maximumWealth(vector<vector<int>>& acc) 
    {
        int t1 = 0 ;

        for(int i = 0; i < acc.size(); i++)
        {
            int sum = 0;
            for(int j = 0 ; j < acc[0].size(); j++)
            {
                sum += acc[i][j];
            }

            t1 = max(t1 , sum);
        }

        return t1;
    }
};