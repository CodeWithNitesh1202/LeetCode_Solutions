class Solution {
public:
    int kthSmallest(vector<vector<int>>& mat, int k) {
        int n = mat.size();
        using T = tuple<int, int, int>;
        priority_queue<T,vector<T>,greater<T>> pq;
        pq.push({mat[0][0],0,0});
        vector<vector<bool>> check(n,vector<bool>(n,false));
        check[0][0] = true;
        while(--k){
            T curr = pq.top();
            pq.pop();
            int i = get<1>(curr);
            int j = get<2>(curr);
            if(i+1<n && !check[i+1][j]){
                pq.push({mat[i+1][j],i+1,j});
                check[i+1][j] = true;
            }
            if(j+1<n && !check[i][j+1]){
                pq.push({mat[i][j+1],i,j+1});
                check[i][j+1] = true;
            }
        }
        return get<0>(pq.top());
    }
};