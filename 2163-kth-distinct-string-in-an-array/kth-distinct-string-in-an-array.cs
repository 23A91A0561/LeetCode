public class Solution {
    public string KthDistinct(string[] arr, int k) {
        Dictionary<string,int>m=new Dictionary<string,int>();
        foreach(string i in arr)
        {
            if(m.ContainsKey(i))
            {
                m[i]++;
            }
            else
            {
                m[i]=1;
            }
        }
        foreach(string i in arr)
        {
            if(m[i]==1)
            {
                k--;
            }
            if(k==0)
            {
                return i;
            }
        }
        return "";
    }
}