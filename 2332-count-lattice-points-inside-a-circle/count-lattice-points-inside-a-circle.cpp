class Solution {
public:
    int countLatticePoints(vector<vector<int>>& circles) {
        //set<pair<int, int>> points;
        unordered_set<long long> points;
        int n = circles.size();
        for(auto c:circles){
            int x = c[0] , y = c[1] , r = c[2];
            for(int i = x-r ; i <= x+r ; i++){
                for(int j = y-r ; j <= y+r ; j++){
                    if ((i - x) * (i - x) + (j - y) * (j - y) <= r * r) {
                        //points.insert({i, j});
                        points.insert((long long)i * 10000 + j);
                    }
                }
            }            
        }
        return points.size();
    }
};