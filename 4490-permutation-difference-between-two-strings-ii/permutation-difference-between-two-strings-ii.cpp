class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        vector<vector<int>>s1(26);
        vector<vector<int>>t1(26);
        for(int i=0;i<s.size();i++)
        {
            s1[s[i]-'a'].push_back(i);
        }
        for(int i=0;i<s.size();i++)
        {
            t1[t[i]-'a'].push_back(i);
        }
        long long ans=0;
        for(int i=0;i<26;i++)
        {
            for(int j=0;j<s1[i].size();j++)
            {
                ans+=abs(s1[i][j]-t1[i][j]);
            }
        }
        return ans;
    }
};