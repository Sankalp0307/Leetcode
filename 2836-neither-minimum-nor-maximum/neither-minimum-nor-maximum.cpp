class Solution {
public:
    int findNonMinOrMax(vector<int>& nums) 
    {
     int g = nums[0] , m = nums[0];  
     for(int i = 0; i < nums.size(); i++)
     {
        if(g < nums[i])
        g = nums[i];

        if(m > nums[i])
        m = nums[i];
     }  

     for(int i = 0; i < nums.size(); i++)
     {
        if(nums[i] != g && nums[i] != m)
        {
            return nums[i];
        }
     }

     return -1;
    }
};