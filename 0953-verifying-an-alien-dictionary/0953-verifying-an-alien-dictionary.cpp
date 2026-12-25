class Solution {
public:
    bool compare(string &str1,string &str2,vector<int> &rank){
        int n = str1.size();
        int m = str2.size();
        int i=0;
        while(i<n && i<m){
            if(rank[str1[i]-'a'] < rank[str2[i]-'a']) return true;
            if(rank[str1[i]-'a'] > rank[str2[i]-'a']) return false;
            i++;
        }
        return n<=m;
    }

    bool isAlienSorted(vector<string>& words, string order) {
        vector<int> rank(26);
        for(int i=0;i<26;i++){
            rank[order[i]-'a'] = i;
        }
        int n = words.size();
        for(int i=0;i<n-1;i++){
            if(!compare(words[i],words[i+1],rank)) return false;
        }
        return true;
    }
};