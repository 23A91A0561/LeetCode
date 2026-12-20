class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        map<char,int>m;
        for(int i=0;i<chars.size();i++)
        {
            m[chars[i]]=limits[i];
        }
        int ans=0;
        for(auto &i:word)
        {
            if(m[i]>0)
            {
                ans++;
                m[i]--;
            }
        }
        return ans;
    }
};