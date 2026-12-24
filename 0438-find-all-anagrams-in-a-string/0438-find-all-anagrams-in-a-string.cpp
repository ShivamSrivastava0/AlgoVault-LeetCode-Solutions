class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        vector<int> need(26,0), freq(26,0), ans;
        int l=0, k=p.size();

        for(char c: p){
            need[c-'a']++;
        }

        for(int r=0;r<s.length();r++){
            freq[s[r]-'a']++;

            if(r-l+1==k){
                if(freq==need)
                    ans.push_back(l);
                freq[s[l]-'a']--;
                l++;
            }
        }
    return ans;
    }
};