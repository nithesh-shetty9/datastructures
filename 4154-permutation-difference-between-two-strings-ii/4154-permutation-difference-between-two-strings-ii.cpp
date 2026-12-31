class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        unordered_map<char,vector<int>>mpp1;
        unordered_map<char,vector<int>>mpp2;
        for(int i=0;i<s.size();i++)
        {
            mpp1[s[i]].push_back(i);
            mpp2[t[i]].push_back(i);
        }
        long long ans=0;
        for(auto &it:mpp1)
        {
            char word=it.first;
            for(int i=0;i<mpp1[word].size();i++)
            {
                long long mini1=mpp1[word][i];
                long long mini2=mpp2[word][i];
                ans+=abs(mini1-mini2);
            }
        }
        return ans;
    }
};