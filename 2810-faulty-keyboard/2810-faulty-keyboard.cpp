class Solution {
public:
    string finalString(string s) {
        int n = s.length();
        string temp = "";
        for(int i=0;i<n;i++){
            if(s[i]=='i') reverse(temp.begin(),temp.end());
            else temp += s[i];
        }
        return temp;
    }
};