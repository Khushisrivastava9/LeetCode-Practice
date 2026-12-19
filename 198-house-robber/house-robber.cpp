class Solution {
public:
int t[101];
int solve(int i,vector<int> & nums,int n){
    if(i>=n) return 0;
    if(t[i]!=-1) return t[i];
    int take=nums[i]+solve(i+2,nums,n);
    int notake=solve(i+1,nums,n);
    return t[i]=max(take,notake);
}
    int rob(vector<int>& nums) {
        int i=0;
        memset(t,-1,sizeof(t));
        return solve(i,nums,nums.size());
    }
};