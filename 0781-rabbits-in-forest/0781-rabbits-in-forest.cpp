class Solution {
public:
    int numRabbits(vector<int>& answers) {
        sort(answers.begin(), answers.end());
        int i = 0;
        int n = answers.size();
        long long total = 0;
        while (i < n) {
            int x = answers[i++];
            int cnt = 0;
            for (int j = i; j < i + x; j++) {
                if (j < n && answers[j] == x) cnt++;
                else break;
            }
            total += x + 1;
            i += cnt;
        }
        return total;
    }
};