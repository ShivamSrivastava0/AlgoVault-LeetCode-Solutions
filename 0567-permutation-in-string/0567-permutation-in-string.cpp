class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        vector<int> need(26,0),freq(26,0),ans;
        int l=0, k=s1.length();
        
        for(auto x:s1){
            need[x-'a']++;
        }

        for(int r=0;r<s2.length();r++){
            freq[s2[r]-'a']++;

            if(r-l+1==k){
                if(need==freq)
                    return true;
                freq[s2[l]-'a']--;
                l++;
            }
        }
    return false;
    }
};