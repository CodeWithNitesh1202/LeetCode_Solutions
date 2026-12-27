class Solution {
public:
    void expand(int l,int r,int &start,int &len,const string &s){
        while(l>=0 && r<s.size() && s[l]==s[r]){
            l--;
            r++;
        }
        int currLen=r-l-1;
        if(currLen>len){
            len=currLen;
            start=l+1;
        }
    }
    string longestPalindrome(string s) {
        int n=s.size();
        int start=0,len=0;
        for(int i=0;i<n;i++){
            expand(i,i,start,len,s);
            expand(i,i+1,start,len,s);
        }
        return s.substr(start,len);
    }
};