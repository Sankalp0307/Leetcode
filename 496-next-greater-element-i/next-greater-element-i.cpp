class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) 
    {
        vector<int>ans;
        unordered_map<int , int >f;
        for(int i = 0; i < nums2.size(); i++)
        {
            f[nums2[i]] = i;
        }

        for(int i = 0; i < nums1.size(); i++)
        {
            int k = f[nums1[i]] , great = -1;
            for(int j = k; j < nums2.size(); j++)
            {
                if(nums1[i] < nums2[j])
                {
                    great = nums2[j];
                    break;
                }
            }
            ans.push_back(great);
        }

        return ans;
    }
};