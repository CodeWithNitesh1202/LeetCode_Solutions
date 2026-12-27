class Solution {
public:
    int countCharacters(vector<string>& words, string chars) {
        int freq[26] = {0};
        for(char c:chars){
            freq[c-'a']++;
        }
        int cnt=0;
        for(string s:words){
            int curr[26] = {0};
            bool ok = true;
            for(char c: s){
                curr[c-'a']++;
                if(curr[c-'a']>freq[c-'a']){
                    ok = false;
                    break;
                }
            }
            if(ok) cnt+=s.size();
        }
        return cnt;
    }
};