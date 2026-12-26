class Solution {
public:
    string finalString(string s) {
        deque<char> dq;
        bool rev=false;
        for(char c:s){
            if(c=='i') rev=!rev;
            else if(rev) dq.push_front(c);
            else dq.push_back(c);
        }
        string ans;
        if(!rev){
            while(!dq.empty()){
                ans+=dq.front();
                dq.pop_front();
            }
        }
        else{
            while(!dq.empty()){
                ans+=dq.back();
                dq.pop_back();
            }
        }
        return ans;
    }
};