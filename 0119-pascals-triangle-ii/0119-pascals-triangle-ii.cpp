class Solution {
public:
    vector<int> getRow(int rowIndex) {
        vector<int> ans;
        long long curr=1;
        for(int i=0;i<=rowIndex;i++){
            ans.push_back(curr);
            curr=curr*(rowIndex-i)/(i+1);
        }
        return ans;
    }
};