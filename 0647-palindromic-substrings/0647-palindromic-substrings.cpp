class Solution {
public:
    void expand(int l,int r,int &cnt,const string &s){
        while(l>=0 && r<s.size() && s[l]==s[r]){
            cnt++;
            l--;
            r++;
        }
    }
    int countSubstrings(string s) {
        int n=s.size();
        int cnt=0;
        for(int i=0;i<n;i++){
            expand(i,i,cnt,s);
            expand(i,i+1,cnt,s);
        }
        return cnt;
    }
};