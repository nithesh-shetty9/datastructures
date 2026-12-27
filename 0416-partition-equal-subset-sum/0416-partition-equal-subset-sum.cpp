class Solution {
public:
    bool canPartition(vector<int>& arr) {
        int sum=0;
        for(int i:arr)
        {
            sum=sum+i;
        }
        if(sum%2!=0)return false;
        int target=sum/2;
         vector<vector<bool>>dp(arr.size()+1,vector<bool>(target+1));
        for(int i=0;i<=target;i++)
        {
            dp[0][i]=0;
        }
        for(int i=0;i<=arr.size();i++)
        {
            dp[i][0]=1;
        }
        for(int i=1;i<=arr.size();i++)
        {
            for(int j=1;j<=target;j++)
            {
                if(arr[i-1]<=j)
                {
                    
                    dp[i][j]=dp[i-1][j-arr[i-1]]||dp[i-1][j];
                }
                else
                {
                    dp[i][j]=dp[i-1][j];
                }
            }
        }
        return dp[arr.size()][target];
    }
};