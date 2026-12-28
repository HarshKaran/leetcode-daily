class Solution {
public:
    vector<int> countRectangles(vector<vector<int>>& rectangles, vector<vector<int>>& points) {
        // Count frequency of each y-coordinate in rectangles
        // Since y is at most 100, we can use a simpler approach:
        // For each y from 0 to 100, store sorted list of x-coordinates of rectangles with that height >= y
        // Group rectangles by their height
        vector<vector<int>> byHeight(101);
        for (auto& r : rectangles) 
            byHeight[r[1]].push_back(r[0]);
        
        // For each height, sort the x-coordinates
        for (int h = 0; h <= 100; h++) 
            sort(byHeight[h].begin(), byHeight[h].end());

        // For each point (x, y), count rectangles with height >= y and width >= x
        vector<int> ans;
        for (auto& p : points) {
            int x = p[0], y = p[1];
            int count = 0;
            // Sum over all heights h >= y
            for (int h = y; h <= 100; h++) {
                // Count rectangles with height == h and width >= x
                // Use binary search (upper_bound) on byHeight[h]
                auto& vec = byHeight[h];
                count += vec.end() - lower_bound(vec.begin(), vec.end(), x);
            }
            ans.push_back(count);
        }
        return ans;
    }
};