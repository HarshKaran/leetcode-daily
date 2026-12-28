class Solution {
public:
    vector<int> countPoints(vector<vector<int>>& points, vector<vector<int>>& queries) {
        int totcircles = queries.size() , totalpoints = points.size();
        vector<int> ans;

        for(auto c : queries){
            int h = c[0] , k = c[1] , r = c[2] , count = 0;;
            for(auto p: points){
                int x = p[0] , y = p[1];
                if((x-h)*(x-h) + (y-k)*(y-k) <= r*r){
                    count++;
                }
            }
            ans.push_back(count);
        }
        return ans;
    }
};