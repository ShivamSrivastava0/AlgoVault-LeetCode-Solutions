class Solution {
public:
    string shortestBeautifulSubstring(string s, int k) {
        int l=0,sum=0,ans=INT_MAX;
        string as = "";

        for(int r=0;r<s.length();r++){
            sum+=(s[r]-'0');

            while(sum>=k){
                if(sum==k){
                    if((r-l+1)<ans){
                        ans=r-l+1;
                        as = s.substr(l,r-l+1);
                    }
                    else if(r-l+1==ans){
                        as=min(as, s.substr(l, r-l+1));
                    }
                }
                sum-=(s[l]-'0');
                l++;
            }
        }
    if(ans==INT_MAX) return "";
    return as;
    }
};