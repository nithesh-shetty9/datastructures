class Solution {
public:
long long ab,ac,bc,abc;
long long solve(long long a, long long b, long long c,long long n)
{
    long long cnt=0;
    cnt+=n/a;
    cnt+=n/b;
    cnt+=n/c;
    cnt-=n/ab;
    cnt-=n/ac;
    cnt-=n/bc;
    cnt+=n/abc;
    return cnt;
}
    int nthUglyNumber(int n, int a, int b, int c) {
        ab=lcm(1ll*a,b);
        ac=lcm(1ll*a,c);
        bc=lcm(1ll*b,c);
        abc=lcm(1ll*ab,c);
        long long  low=1;
        long long  high=2e9;
        long long ans=-1;
        while(low<=high)
        {
            long long mid=low+(high-low)/2;
            if(solve(a,b,c,mid)>=n)
            {
                ans=mid;
                high=mid-1;
            }
            else
            {
                low=mid+1;
            }
        }
        return ans;
    }
};