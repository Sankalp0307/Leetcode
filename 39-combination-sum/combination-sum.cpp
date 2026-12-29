class Solution {
public:
    
    void permut ( vector<int>arr, vector<vector<int>> &ans ,vector<int>&temp, int index, int sum)
 {
    if(sum == 0)
    {
        ans.push_back(temp);
        return;
    }

    if(sum < 0)
    {
        return;
    }

    for(int i = index; i < arr.size(); i++)
    {
        temp.push_back(arr[i]);
        permut(arr , ans , temp , i , sum - arr[i]);
        temp.pop_back();
    }
 }
    vector<vector<int>> combinationSum(vector<int>& arr, int target) 
    {
        vector< vector<int> > ans;
        vector<int>temp;
        permut(arr , ans , temp , 0 , target);
        return ans;
    }
};