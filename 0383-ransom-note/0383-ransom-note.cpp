class Solution {
public:
    bool canConstruct(string ran, string mag) {
        int x = mag.size() - ran.size();
        int n = ran.size();
        if(x<0) return false;
        vector<int >freq(26);
        for(int i=0;i<n;i++){
            freq[mag[i]-'a']++;
            freq[ran[i]-'a']--;
        }
        if(x>0){
            for(int i=0;i<x;i++){
                freq[mag[i+n]-'a']++;
            }
        }
        for(int i=0;i<26;i++){
            if(freq[i]<0) return false;
        }
        return true;
    }
};