class Solution {
public:
    void compare(string &str1,string &str2,string &temp){
        int n = str1.size();
        int m = str2.size();
        int i=0;
        while(i<n && i<m && str1[i]==str2[i]){
            temp += str1[i];
            i++;
        }
    }
    string longestCommonPrefix(vector<string>& strs) {
        int n = strs.size();
        if(n==0) return "";
        string ans = strs[0];
        for(int i=0;i<n-1;i++){
            string temp = "";
            compare(ans,strs[i+1],temp);
            ans = temp;
            if(ans.empty()) return "";
        }
        return ans;
    }
};