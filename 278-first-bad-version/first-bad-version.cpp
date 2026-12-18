// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) 
    {
        int low = 1 , high = n , mid = 0;
        while(low <= high)
        {
            mid = low + (high - low) / 2;
            bool result = isBadVersion(mid);
            if(!result)
            {
                low = mid + 1;
            }
            else
            {
                high = mid - 1;
            }
        }
        return low;    
    }
};