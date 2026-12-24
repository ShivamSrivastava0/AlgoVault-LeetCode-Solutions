class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int l=0,r=0;
        double sum=0, ans=INT_MIN;
        for(int r=0;r<nums.size();r++){
            sum+=nums[r];
    
            if(r-l+1==k){ 
                ans=max(ans,sum/k);
                sum-=nums[l];
                l++;
            }
        }
    return ans;
    }
};