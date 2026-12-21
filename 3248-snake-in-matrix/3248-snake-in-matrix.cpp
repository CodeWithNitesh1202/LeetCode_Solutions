class Solution {
public:
    int finalPositionOfSnake(int n, vector<string>& arr) {
        int r=0,c=0;
        for(int i=0;i<arr.size();i++){
            if(arr[i]=="RIGHT") c++;
            else if(arr[i]=="LEFT") c--;
            else if(arr[i]=="UP") r--;
            else r++;
        }
        return r*n+c;
    }
};