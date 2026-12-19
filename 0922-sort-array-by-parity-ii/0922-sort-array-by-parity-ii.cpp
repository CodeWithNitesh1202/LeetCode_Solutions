class Solution {
public:
    vector<int> sortArrayByParityII(vector<int>& arr) {
        int n = arr.size();
        int i=0,j=1;
        while(i<n and j<n){
            if(arr[i]%2==1) {
                swap(arr[i],arr[j]);
                j+=2;
            }
            else i+=2;
        }
        return arr;
    }
};