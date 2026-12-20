class Solution {
public:
    bool canConstruct(string ran, string mag) {
        if(mag.size()<ran.size()) return false;
        vector<int> freq(26);
        for(char c:mag) freq[c-'a']++;
        for(char c:ran){
        if(freq[c-'a']==0) return false;
            freq[c-'a']--;
        }
        return true;
    }
};