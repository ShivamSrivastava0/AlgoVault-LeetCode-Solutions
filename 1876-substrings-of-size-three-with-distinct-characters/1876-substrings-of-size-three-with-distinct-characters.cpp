class Solution {
public:
    int countGoodSubstrings(string s) {
        unordered_map<char, int> mp;
        int l=0,c=0;

        for(int r=0;r<s.length();r++){
            mp[s[r]]++;

            while(mp[s[r]]>1 || r-l+1>3){
                mp[s[l]]--;
                l++;
            }
            if(r-l+1==3){
                c++;   
            }
        }
    return c;
    }
};