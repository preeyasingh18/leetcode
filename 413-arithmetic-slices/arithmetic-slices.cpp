class Solution {
public:
    int numberOfArithmeticSlices(vector<int>& nums) {
        int ans=0,count=0;
        int n= nums.size();

        if(n<3)return 0;

        for(int r=1; r<n-1; r++){
            if(nums[r]-nums[r-1]==nums[r+1]-nums[r]){
                count++;
                ans += count;
            }

            else{
                count=0;
            }

        }
        return ans;
    }
};