class Solution {
public:
    int minimumCardPickup(vector<int>& cards) {
        unordered_map<int, int> mp;
        int ans=INT_MAX;
        int l=0;
        for(int i=0;i<cards.size();i++){
            mp[cards[i]]++;

            while(mp[cards[i]]>1){
                ans=min(ans, i-l+1);
                mp[cards[l]]--;
                l++;
            }

        }
    return ans==INT_MAX?-1:ans;
    }
};