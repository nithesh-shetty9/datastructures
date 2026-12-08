class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long n=nums.size();
        unordered_map<long,long>suf;
        unordered_map<long,long>pre;
        long prefix=0;
        long suffix=0;
        for(long i=0;i<nums.size();i++)
        {
            prefix=prefix+nums[i];
            suf[n-i-1]=suffix;  
            suffix=suffix+nums[n-i-1];
            pre[i]=prefix;   
        }
        long mini=LLONG_MAX;
        long idx=-1;
        for(long i=0;i<n;i++)
        {
            long left=0;
            long right=0;
            left=pre[i]/(i+1);
            if(i!=n-1)
            {
            right=suf[i]/(n-i-1);
            }
            if(abs(right-left)<mini)
            {
                mini=abs(right-left);
                idx=i;
            }
        }
        return idx;
    }
};