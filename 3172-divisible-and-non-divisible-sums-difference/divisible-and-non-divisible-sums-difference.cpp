class Solution {
public:
    int differenceOfSums(int n, int m) 
    {
        int sum = 0,st = 0;
       for(int i = 1; i <= n; i++)
       {
        if(i%m == 0)
        {
            sum += i;
        }

        else
        {
            st += i;
        }
       }    

       return st-sum;
    }
};