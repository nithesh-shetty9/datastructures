class Solution {
    
public:
     typedef long long ll;
     ll countugly(ll n,ll a,ll b,ll c)
     {
        ll ab = lcm(1LL*a,1LL*b);
        ll bc = lcm(1LL*b,1LL*c);
        ll ac = lcm(1LL*a,1LL*c);
        ll abc = lcm(1LL*ab,1LL*c);
        ll count=0;
        count=n/a+n/b+n/c;
        count-=n/ab;
        count-=n/bc;
        count-=n/ac;
        count+=n/abc;
        return count;
     }
    int nthUglyNumber(int n, int a, int b, int c) {
        ll l=1;
        ll r=2*1e9;
        ll result=2*1e9;
        while(l<=r)
        {
            ll  mid=l+(r-l)/2;
            ll  count=countugly(mid,a,b,c);
             if(count<n)
            {
                l=mid+1;
            }
            else
            {
                result=mid;
                r=mid-1;
            }
        }
        return result;
    }

//need a way to figure ou no of elements below n... using bs i guess

    //  long long cnt=0;
    //     for(long long i=1;cnt!=n;i++)
    //     {
    //        long long temp=i;
    //         if(temp%a==0||temp%b==0||temp%c==0)
    //         {
    //             cnt++;
    //         }
    //         if(cnt==n)return i;
    //     }
    //     return -1;
};