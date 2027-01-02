class Solution {
public:
    int secondHighest(string s) {
        map<int,int>m;
        for(auto &i:s)
        {
            if(i>='0' && i<='9')
            {
                m[i-'0']++;
            }
        }
        if(m.size()<=1)
        {
            return -1;
        }
        auto it=--m.end();
        --it;
        return it->first;
    }
};