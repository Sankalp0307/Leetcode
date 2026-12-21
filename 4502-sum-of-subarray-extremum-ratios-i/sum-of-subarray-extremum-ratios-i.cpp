class Solution {
public:
    double extremumRatioSum(vector<int>& nums)
    {
      double ans = 0;

      for(int i = 0; i < nums.size(); i++)
      {
         int maxi = nums[i];
         int mini = nums[i];

         for(int j = i; j < nums.size(); j++)
         {
            maxi = max(maxi , nums[j]);
            mini = min(mini , nums[j]);
            ans += (double) maxi/mini;
         }
      }   

      return ans;
    }
};