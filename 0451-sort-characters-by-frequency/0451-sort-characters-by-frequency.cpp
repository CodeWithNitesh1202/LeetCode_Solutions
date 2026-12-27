class Solution {
public:
    int freq[128] = {};
    string frequencySort(string s) {
        for(char c:s)  freq[c]++;
        sort(s.begin(),s.end(),[&](char a,char b){
            if(freq[a]!=freq[b]) return freq[a] > freq[b];
            else return a > b;
        });
        return s;
    }
};