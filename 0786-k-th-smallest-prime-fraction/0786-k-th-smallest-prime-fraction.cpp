class Solution {
public:
    vector<int> kthSmallestPrimeFraction(vector<int>& arr, int k) {
        int n = arr.size();
        using T = tuple<double, int, int>;
        priority_queue<T, vector<T>, greater<T>> pq;
        for(int i=0;i<n-1;i++){
            pq.push({(double)arr[i]/arr[n-1],i,n-1});
        }
        k = k-1;
        while(k--){
            auto [val, i, j] = pq.top();
            pq.pop();
            if(j-1>i){
                pq.push({(double)arr[i]/arr[j-1],i,j-1});
            }
        }
        auto [val, i, j] = pq.top();
        return {arr[i], arr[j]};
    }
};
