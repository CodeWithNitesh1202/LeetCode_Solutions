class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        sort(people.begin(), people.end());
        int boatCount = 0;
        for(int i = 0, j = people.size() - 1; i <= j;){
            if(people[i] + people[j] <= limit){
                i++;
                j--;
                boatCount++;
            }
            else{
                j--;
                boatCount++;
            }
        }
        return boatCount;
    }
};