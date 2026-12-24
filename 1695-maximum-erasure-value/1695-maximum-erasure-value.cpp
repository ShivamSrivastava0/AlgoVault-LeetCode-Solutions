class Solution {
public:
    int maximumUniqueSubarray(vector<int>& nums) {
        unordered_map<int,int> mp;
        int sum=0,l=0;
        int mx=INT_MIN;
        for(int r=0;r<nums.size();r++){
            mp[nums[r]]++;
            sum+=nums[r];
            while(mp[nums[r]]>1){
                mp[nums[l]]--;
                sum-=nums[l];
                l++;
            }
            mx=max(sum,mx);
        }
    return mx;
    }
};