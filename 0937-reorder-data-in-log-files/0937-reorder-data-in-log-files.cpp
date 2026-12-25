class Solution {
public:
    vector<string> reorderLogFiles(vector<string>& logs) {
        vector<string> letters,digits;
        for(auto &s : logs){
            int pos = s.find(' ');
            if(isdigit(s[pos+1])) digits.push_back(s);
            else letters.push_back(s);
        }
        sort(letters.begin(),letters.end(),[](string &a,string &b){
            int p1 = a.find(' ');
            int p2 = b.find(' ');
            string id1 = a.substr(0,p1);
            string id2 = b.substr(0,p2);
            string c1 = a.substr(p1+1);
            string c2 = b.substr(p2+1);
            if(c1==c2) return id1<id2;
            return c1<c2;
        });
        for(auto &s : digits) letters.push_back(s);
        return letters;
    }
};