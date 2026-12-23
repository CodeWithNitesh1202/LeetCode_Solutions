class Solution {
public:
    vector<vector<int>> kSmallestPairs(vector<int>& nums1, vector<int>& nums2, int k) {
        int n=nums1.size(),m=nums2.size();
        using T = pair<int,pair<int,int>>;
        priority_queue<T,vector<T>,greater<T>> pq;
        pq.push({nums1[0]+nums2[0],{0,0}});
        vector<vector<int>> ans;
        while(k>0 && !pq.empty()){
            auto [sum,idx] = pq.top();
            pq.pop();
            int i=idx.first,j=idx.second;
            ans.push_back({nums1[i],nums2[j]});
            k--;
            if(i==0 && j<m-1){
                pq.push({nums1[i]+nums2[j+1],{i,j+1}});
            }
            if(i<n-1){
                pq.push({nums1[i+1]+nums2[j],{i+1,j}});
            }
        }
        return ans;
    }
};