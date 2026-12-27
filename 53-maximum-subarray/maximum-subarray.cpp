class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int sum=0;
        int maxi_sum=INT_MIN;
        for(int i:nums){
            sum+=i;
            maxi_sum=max(maxi_sum,sum);
            if(sum<=0) sum=0;
        }
        return maxi_sum;
    }
};