class Solution {
public:
    int diagonalSum(vector<vector<int>>& mat)
    {
      int sum = 0;    
      
      for(int i = 0; i < mat.size(); i++)
      {
         sum += mat[i][i];
      }
     int i = 0 , j = mat.size()-1;
      while( i < mat.size() && j >= 0)
      {
        sum += mat[i][j];
        i++; j--;
      }

      if(mat.size() % 2 == 0)
      {
        return sum;
      }
      else
      {
        return sum - mat[mat.size()/2][mat.size()/2] ;
      }

    }
};