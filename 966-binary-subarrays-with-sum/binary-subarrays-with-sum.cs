public class Solution {
    public int NumSubarraysWithSum(int[] nums, int goal) {
        return check(nums,goal)-check(nums,goal-1);
    }
    public int check(int[] nums,int goal)
    {
        if(goal<0)
        {
            return 0;
        }
        int l=0;
        int count=0;
        int sum=0;
        for(int i=0;i<nums.Length;i++)
        {
            sum+=nums[i];
            while(sum>goal)
            {
                sum-=nums[l];
                l++;
            }
            count+=i-l+1;
        }
        return count;
    }
}