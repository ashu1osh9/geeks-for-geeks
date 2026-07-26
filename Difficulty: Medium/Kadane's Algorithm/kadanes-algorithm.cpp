class Solution {
  public:
    int maxSubarraySum(vector<int> &arr) {
        int n = arr.size();
        int ans = INT_MIN;
        int sum = 0 ;
        for(int r = 0;r<n;r++){
            sum +=arr[r];
            ans = max(sum,ans);
            if(sum <0){
                sum = 0;
            }
        }
        
        
        return ans;
        
        
    }
};