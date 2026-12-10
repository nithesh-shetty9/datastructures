class Solution {
public:
    int minimumBuckets(string hamsters) {
       int cnt=0;
       int b=0;
       int n=hamsters.size();
       for(int i=0;i<n;i++)
       {
        if(hamsters[i]=='H')
        {
            if(i+1<n&&hamsters[i+1]=='.')
            {
                hamsters[i+1]='B';
                i=i+2;
                b++;
            }
            else if(i-1>=0&&hamsters[i-1]=='.')
            {
                hamsters[i-1]='B';
                b++;
            }
            else
            {
                return -1;
            }
        }
    }
    return b;
    }
};