class Solution {
public:
    int findCenter(vector<vector<int>>& arr)
    {
       unordered_map<int , int >f;

       for(int i = 0; i < arr.size(); i++)
       {
         for(int j = 0; j < arr[i].size(); j++)
         {
            f[arr[i][j]]++;
         }
       }    

       int great = arr[0][0];

       for(int i = 0; i < arr.size(); i++)
       {
         for(int j = 0; j < arr[i].size(); j++)
         {
            if(f[arr[i][j]] > great)
            great = arr[i][j];
         }
       } 

       return great;


    }
};