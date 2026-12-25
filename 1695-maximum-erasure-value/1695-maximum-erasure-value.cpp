class Solution {
public:
    int maximumUniqueSubarray(vector<int>& nums) {
        unordered_map<int,int> mp;
        int l=0, sum=0,ans=INT_MIN;
        for(int r=0;r<nums.size();r++){
            mp[nums[r]]++;
            sum+=nums[r];

            while(mp[nums[r]]>1){
                mp[nums[l]]--;
                sum-=nums[l];
                l++;
            }
            ans=max(ans, sum);
        }
    return ans;
    }
};