class Solution {
public:
    int maxProduct(vector<int>& nums) 
    {
      vector<int>ans;

      for(int i = 0; i < nums.size(); i++)
      {
        for(int j = i + 1; j < nums.size(); j++)
        {
            int a = (nums[i] - 1)*(nums[j] - 1);
            ans.push_back(a);
        }
      }    

      int great = ans[0];

      for(int i = 0; i < ans.size(); i++)
      {
        if(great < ans[i])
        great = ans[i];
      }

      return great;

    }
};