class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) 
    {
         vector<bool>ans;

       int g = candies[0];
       for(auto x : candies)
       {
         if(g < x)
         g = x;
       }    

       for(auto x : candies)
       {
         if(x + extraCandies >= g)
         {
            ans.push_back(true);
         }
         else
         {
            ans.push_back(false);
         }
       }

       return ans;
    }
};