class Solution {
public:
    bool isPalindrome(string s) {
        string str = "";
        for(char c: s){
           if((c<='z' && c>= 'a') || (c<='9' && c>='0')) str += c;
           else if(c<='Z' && c>='A') str += char(c+32);
           else continue;
        }
        string str1 = str;
        reverse(str1.begin(),str1.end());
        return str==str1;       
    }
};