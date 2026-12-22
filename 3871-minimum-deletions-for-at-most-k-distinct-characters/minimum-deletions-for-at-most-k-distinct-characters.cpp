class Solution {
public:
    int minDeletion(string s, int k) {
        map<char,int>m;
        for(auto &i:s)
        {
            m[i]++;
        }
        int ans=0;
        vector<int>temp;
        for(auto &i:m)
        {
            temp.push_back(i.second);
        }
        sort(temp.begin(),temp.end());
        int n=temp.size();
        int i=0;
        while(n>k)
        {
            ans+=temp[i];
            i++;
            n--;
        }
        return ans;
    }
};