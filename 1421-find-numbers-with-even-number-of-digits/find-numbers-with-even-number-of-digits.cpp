class Solution {
public:
    int c (int n)
    {
        int count = 0;
        while(n != 0)
        {
            n /= 10;
            count++;
        }

        return count;
    }
    
    int findNumbers(vector<int>& nums)
    {
       int count = 0;
       for(int i = 0; i < nums.size(); i++)
       {
        int n = c(nums[i]);
        if(n % 2 == 0)
        {
            count++;
        }
       }    

       return count;
    }
};