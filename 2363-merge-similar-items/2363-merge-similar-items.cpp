class Solution {
public:
    vector<vector<int>> mergeSimilarItems(vector<vector<int>>& items1, vector<vector<int>>& items2) {
         vector<vector<int>>ans;
         unordered_map<int,int>mpp;
         for(int i=0;i<items1.size();i++)
         {
            int val=items1[i][0];
            int wt=items1[i][1];
            if(mpp.find(val)!=mpp.end())
            {
                mpp[val]=mpp[val]+wt;
            }
            else
            {
            mpp[val]=wt;
            }
         }
         for(int i=0;i<items2.size();i++)
         {
            int val=items2[i][0];
            int wt=items2[i][1];
            if(mpp.find(val)!=mpp.end())
            {
                mpp[val]=mpp[val]+wt;
            }
            else
            {
            mpp[val]=wt;
            }
         }
         for(auto it:mpp)
         {
            ans.push_back({it.first,it.second});
         }
         sort(ans.begin(),ans.end());
         return ans;
    }
};