class Solution {
public:
    int countLatticePoints(vector<vector<int>>& circles) {
        unordered_set<long long> points;
        for (auto& c : circles) {
            int x = c[0], y = c[1], r = c[2];
            for (int i = x - r; i <= x + r; i++) {
                int dx = abs(i - x);
                int max_dy = sqrt(r * r - dx * dx);  // only compute once per row
                for (int j = y - max_dy; j <= y + max_dy; j++) {
                    points.insert((long long)i * 10000 + j);
                }
            }
        }
        return points.size();
    }
};