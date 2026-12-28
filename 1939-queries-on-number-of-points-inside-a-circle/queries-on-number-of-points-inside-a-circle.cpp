class Solution {
public:
    vector<int> countPoints(vector<vector<int>>& points, vector<vector<int>>& queries) {
        vector<int> ans;
        ans.reserve(queries.size());

        for (const auto& c : queries) {
            int h = c[0], k = c[1], r2 = c[2] * c[2], count = 0;
            for (const auto& p : points) {
                int dx = p[0] - h, dy = p[1] - k;
                if (dx * dx + dy * dy <= r2) {
                    ++count;
                }
            }
            ans.push_back(count);
        }
        return ans;
    }
};