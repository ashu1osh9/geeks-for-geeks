// class Solution {
//   public:
//   //  recursion 0 to  n
//   int solve(int i , int j , vector<vector<int>>&mat){
//       if(i<0 || j <0 || i>=mat.size()||j>=mat[0].size() ){
//           return 0;
//       }
      
//       int diagonalup = mat[i][j] + solve(i-1,j+1,mat);
//       int right = mat[i][j] + solve(i,j+1,mat);
//       int diagonaldown = mat[i][j] + solve(i+1,j+1,mat);
      
//       int res1 = max(diagonalup,right);
      
//       return max(res1,diagonaldown);
      
      
//   }
  
//     int maxGold(vector<vector<int>>& mat) {
//         int n = mat.size();
//         int m = mat[0].size();
//         int ans = 0;
        
//         for(int i = 0;i<n;i++){
//             int result = solve(i,0,mat);
//             ans = max(result,ans);
//         }
        
//         return ans;

        
//     }
// };

class Solution {
  public:
  //  recursion 0 to  n
  vector<vector<int>>dp;
  int solve(int i , int j , vector<vector<int>>&mat){
      if(i<0 || j <0 || i>=mat.size()||j>=mat[0].size() ){
          return 0;
      }
      if(dp[i][j]!= -1){
          return dp[i][j];
      }
      
      int diagonalup = mat[i][j] + solve(i-1,j+1,mat);
      int right = mat[i][j] + solve(i,j+1,mat);
      int diagonaldown = mat[i][j] + solve(i+1,j+1,mat);
      
      int res1 = max(diagonalup,right);
      
      return dp[i][j] = max(res1,diagonaldown);
      
      
  }
  
    int maxGold(vector<vector<int>>& mat) {
        int n = mat.size();
        int m = mat[0].size();
        int ans = 0;
        dp.clear();
        dp.assign(n,vector<int>(m,-1));
        
        for(int i = 0;i<n;i++){
            int result = solve(i,0,mat);
            ans = max(result,ans);
        }
        
        return ans;

        
    }
};

