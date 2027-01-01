class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int,int> mp;
        int ans=0;
        int count=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            mp[nums[i]]++;
        }
        for(auto it: mp){
            if(it.second>count){
                count=it.second;
                ans=it.first;
            }
        }
        
        return ans;
    }
};