class Solution {
public:
    string reverseWords(string s) {
        string ans = "";
        int n = s.size();
        string temp = "";
        for(int i=0;i<n;i++){
            if(s[i]!=' ') temp +=s[i];
            else{
                if(temp=="") continue;
                reverse(temp.begin(),temp.end());
                ans = ans + temp + " ";
                temp = "";
            }
        }
        if(temp!="") {
            reverse(temp.begin(),temp.end());
            ans += temp;
        }
        else{
            ans.pop_back();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};