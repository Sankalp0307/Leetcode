class Solution {
public:
    vector<long long> maximumEvenSplit(long long f) 
    {
      vector<long long>ans;
      if(f%2 == 1)
      {
        return ans;
      }    

       for(int i = 2; i <= f; i+=2)
       {
          ans.push_back(i);
          f -= i;
       }

       if(f != 0)
       {
         ans[ans.size()-1] += f;
       }

       return ans;
    }
};