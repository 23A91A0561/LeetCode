class Solution {
public:
    vector<vector<int>> largestLocal(vector<vector<int>>& grid) {
        int n=grid.size();
        vector<vector<int>>ans;
        for(int i=0;i<n-2;i++)
        {
            vector<int>temp;
            for(int j=0;j<n-2;j++)
            {
                int ix=i+2;
                int jx=j+2;
                int Max=-1;
                for(int k=i;k<=ix;k++)
                {
                    for(int l=j;l<=jx;l++)
                    {
                        Max=max(Max,grid[k][l]);
                    }
                }
                temp.push_back(Max);
            }
            ans.push_back(temp);
        }
        return ans;
    }
};