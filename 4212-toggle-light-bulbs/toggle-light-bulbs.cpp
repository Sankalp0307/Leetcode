class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) 
    {
       unordered_map<int , int>f;

       for(auto x : bulbs)
       {
         f[x]++;
       }    

        vector<int>ans;
      for(auto c : bulbs)
    {
        if(f[c] % 2 != 0)
        {
            ans.push_back(c);
            f[c] = 0; 
        }
    }

    sort(ans.begin(), ans.end());

    return ans;
    }
};