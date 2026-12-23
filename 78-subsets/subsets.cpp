class Solution {
public:

    void subseq(vector<int>& arr , int index , int n , vector<int>temp , vector<vector<int>>&ans)
 {
    // checking the condition array size
    if(index == n)
    {
        ans.push_back(temp);
        return;
    }

    // hamare pass do choice hongi num ko le or na le
    subseq(arr , index+1 , n , temp , ans); // agr ham number ko na le

    temp.push_back(arr[index]);  // agr ham num le 
    subseq(arr , index+1 , n , temp , ans);

 }

    vector<vector<int>> subsets(vector<int>& arr) 
    {
           vector<vector<int>> ans;
           vector<int>temp;
           
           int n = arr.size();

           subseq(arr , 0 , n , temp , ans);
           return ans;

    }
};