public class Solution {
    public IList<int> ToggleLightBulbs(IList<int> bulbs) {
        SortedDictionary<int,bool>m=new SortedDictionary<int,bool>();
        foreach(int i in bulbs)
        {
            if(m.ContainsKey(i))
            {
                m[i]=!m[i];
            }
            else
            {
                m[i]=true;
            }
        }
        List<int> ans=new List<int>();
        foreach(var i in m)
        {
            if(i.Value)
            {
                ans.Add(i.Key);
            }
        }
        return ans;
    }
}