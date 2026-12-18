class Solution {
public:
    bool isGoodArray(vector<int>& nums) 
    {
       int g = nums[0];

       for(int i = 0; i < nums.size(); i++)
       {
         int a = g , b = nums[i];

         while(b != 0) // finding gcd
         {
            int rem = a%b;
            a = b;
            b = rem;
        }
        g = a;

        if(g == 1)
        {
            return 1;
        }

       }    

       return g == 1;
    }
};