public class Solution {
    public int EarliestTime(int[][] tasks) {
        int ans=int.MaxValue;
        foreach(var i in tasks)
        {
            ans=Math.Min(ans,i[0]+i[1]);
        }
        return ans;
    }
}