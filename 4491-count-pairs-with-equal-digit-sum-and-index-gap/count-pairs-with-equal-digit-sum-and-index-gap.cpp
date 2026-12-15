class Solution {
public:
    int digitSum(int n){
        int sum=0;

        while(n>0){
            sum+= n%10;
            n= n/10;
            
        }
        return sum;
    }
    
    long long countPairs(vector<int>& nums, int d) {
        int n = nums.size();

        auto temp = nums;
        unordered_map<int,int> mp;

        long long ans=0;

        for(int j=d; j<n; j++){
            int sum1 = digitSum(nums[j-d]);
            mp[sum1]++;

            int sum2 = digitSum(nums[j]);
            ans += mp[sum2];
        }


        return ans;
    }
};