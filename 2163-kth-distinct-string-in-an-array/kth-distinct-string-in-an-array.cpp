class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) 
    {
       unordered_map< string , int >f;

       for(int i = 0; i < arr.size(); i++)
       {
         f[arr[i]]++;
       }    

       for(int i = 0; i < arr.size(); i++)
       {
         if(f[arr[i]] < 2)
         {
            k--;
         }
         if(k == 0)
         {
            return arr[i];
         }
       }
     
       string s = "";
       return s; 
    }
};