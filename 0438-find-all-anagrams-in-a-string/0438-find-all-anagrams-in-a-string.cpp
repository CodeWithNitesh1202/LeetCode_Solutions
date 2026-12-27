class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        int n=s.size(),m=p.size();
        if(m>n) return {};
        vector<int> freq(26,0),curr(26,0);
        for(int i=0;i<m;i++){
            freq[p[i]-'a']++;
            curr[s[i]-'a']++;
        }
        vector<int> ans;
        if(freq==curr) ans.push_back(0);
        for(int i=m;i<n;i++){
            curr[s[i]-'a']++;
            curr[s[i-m]-'a']--;
            if(freq==curr) ans.push_back(i-m+1);
        }
        return ans;
    }
};