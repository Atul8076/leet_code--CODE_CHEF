class Solution {
public:
    vector<string> findRelativeRanks(vector<int>& score) {
        int n = score.size();
        priority_queue<pair<int, int>> p;
        for (int i = 0; i < n; i++) {
            p.push({score[i], i});
        }

        vector<string> ans(n);
        int rank = 1;

        while (!p.empty()) {
            int idx = p.top().second;
            p.pop();

            if (rank == 1) {
                ans[idx] = "Gold Medal";
            } else if (rank == 2) {
                ans[idx] = "Silver Medal";
            } else if (rank == 3) {
                ans[idx] = "Bronze Medal";
            } else {
                ans[idx] = to_string(rank);
            }
            rank++;
        }
        return ans;
    }
};
