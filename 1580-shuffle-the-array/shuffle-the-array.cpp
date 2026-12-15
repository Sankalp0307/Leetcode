class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) 
    {
        vector<int>arr(2*n);
        int j = 0 , k = n;
         for(int i = 0 ; i < 2 * n ; i += 2)
        {
            arr[i] = nums[j];
            arr[i + 1] = nums[k];
            j++;
            k++;
        }
        return arr;
    
    }
};