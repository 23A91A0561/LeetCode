class Solution {
public:
    int rev(int a)
    {
        int b=0,c=0;
        while(a!=0)
        {
            c=a%10;
            b=b*10+c;
            a/=10;
        }
        return b;
    }
    int findMirrorException(vector<int>& nums) {
        unordered_set<int>s;
        for(auto &i:nums)
        {
            s.insert(i);
        }
        for(auto &i:s)
        {
            if(s.find(rev(i))==s.end())
            {
                return i;
            }
        }
        return -1;
    }
};