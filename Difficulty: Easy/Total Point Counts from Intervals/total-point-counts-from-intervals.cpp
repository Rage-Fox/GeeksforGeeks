class Solution {
  public:
    vector<int> pointCounts(int n, vector<vector<int>> &intervals) {
        // code here
        vector<int> diff(n, 0);
        for (auto& i : intervals) {
            int l = i[0], r = i[1], count = i[2];
            diff[l] += count;
            if (r + 1 < n) {
                diff[r+1] -= count;
            }
        }
        for (int i = 1; i < n; i++) {
            diff[i] += diff[i-1];
        }
        return diff;
    }
};