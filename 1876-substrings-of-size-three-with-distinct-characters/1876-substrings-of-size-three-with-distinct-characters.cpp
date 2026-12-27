class Solution {
public:
    int countGoodSubstrings(string s) {
        int n = s.size();
        if(n<3) return 0;
        int cnt=0;
        for(int i=0;i+2<n;i++){
            if(s[i]!=s[i+1] && s[i+1]!=s[i+2] && s[i]!=s[i+2]){
                cnt++;
            }
        }
        return cnt;
    }
};