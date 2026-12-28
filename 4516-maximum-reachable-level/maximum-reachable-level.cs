public class Solution {
    public int MaxLevel(int x, int fastRate, int slowRate, int t) {
        while(t>=fastRate && x<70)
        {
            t-=fastRate;
            x++;
        }
        while(t>=slowRate && x>=70)
        {
            t-=slowRate;
            x++;
        }
        return x>=100?100:x;
    }
}