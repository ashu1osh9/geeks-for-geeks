
// class Solution {
//   public:
//     int solve(int n, vector<int> &height) {

//       if (n == 0)
//         return 0;

//       int one = solve(n - 1, height) + abs(height[n] - height[n - 1]);

//       int two = INT_MAX;

//       if (n > 1) {
//         two = solve(n - 2, height) + abs(height[n] - height[n - 2]);
//       }

//       return min(one, two);
//     }

//     int minCost(vector<int> &height) {

//       int n = height.size();

//       return solve(n - 1, height);
//     }
// };

class Solution {
public:

    int minCost(vector<int>& height) {

        int n = height.size();

        vector<int> dp(n, 0);

        dp[0] = 0;

        for(int i = 1; i < n; i++) {

            int one = dp[i-1] + abs(height[i] - height[i-1]);

            int two = INT_MAX;

            if(i > 1) {
                two = dp[i-2] + abs(height[i] - height[i-2]);
            }

            dp[i] = min(one, two);
        }

        return dp[n-1];
    }
};
