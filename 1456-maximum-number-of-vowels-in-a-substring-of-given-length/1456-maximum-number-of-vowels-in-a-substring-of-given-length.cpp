class Solution {
public:
    int maxVowels(string s, int k) {
        int j=0;
        int ans=INT_MIN;
        int c=0;
        for(int i=0;i<s.length();i++){
            if(s[i]=='a' || s[i]=='e'|| s[i]=='i'|| s[i]=='o'|| s[i]=='u'){
                c++;
            }

            if(i-j+1==k){
                ans=max(ans,c);
                if(s[j]=='a' || s[j]=='e'|| s[j]=='i'|| s[j]=='o'|| s[j]=='u')
                    c--;
                j++;
            }
        }
    return ans;
    }
};