class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n=nums.size();
        int maxi=nums[0];
        int mini=nums[0];
        int ans=nums[0];
        for(int i=1;i<n;i++){
            int a=nums[i]*maxi;
            int b=nums[i]*mini;
            maxi=max(nums[i],max(a,b));
            mini=min(nums[i],min(a,b));
            ans=max(ans,maxi);
        }
        return ans;
    }
};