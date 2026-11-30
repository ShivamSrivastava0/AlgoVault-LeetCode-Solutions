class Solution {
public:
    int revo(int n){
        int rev=0;
        while(n){
            rev=rev*10+(n%10);
            n/=10;
        }
    return rev;
    }
    int findMirrorException(vector<int>& nums) {
        map<int,int> mp;
        for(auto x : nums){
            mp[x]++;
        }

        for(auto x : mp){
            int l = revo(x.first);
            if(mp.find(l)==mp.end()){
                return x.first;
            }
        }
    return -1;
    }
};