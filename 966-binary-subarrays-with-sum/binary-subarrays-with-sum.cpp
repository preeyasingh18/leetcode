class Solution {
public:

    int atmost(vector<int>& nums, int goal){
        int n=nums.size();

        if(goal<0)return 0;

        int count=0,l=0,r=0,sum=0;

        while(r<n){
            sum+=nums[r];

            while(sum>goal){
                sum-=nums[l];
                l+=1;
            }
            count += (r-l+1);
            r+=1;
        }

        
        return count;
    }
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        return atmost(nums, goal)-atmost(nums,goal-1);
        
    }
};