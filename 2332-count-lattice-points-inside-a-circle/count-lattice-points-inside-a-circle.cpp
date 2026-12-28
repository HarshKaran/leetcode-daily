class Solution {
public:
    void solve(vector<int> &temp, unordered_map<int,int> &points){
        int x = temp[0] , y = temp[1] , r = temp[2];
        for(int i = x - r; i <= x + r; i++){
            for(int j = y - r; j <= y + r; j++){
                if((pow((i-x),2) + pow((j-y),2) <= r*r) && points.find(i*1000+j)==points.end()){  
                    points.insert({i*1000+j, 0});
                }
            }
        }
    }
    int countLatticePoints(vector<vector<int>>& circles) {
        unordered_map<int,int> points;
        int n = circles.size();
        for(int i=0;i<n;i++){
            vector<int> temp = circles[i];
            solve(temp,points);
        }
        return points.size();
    }
};