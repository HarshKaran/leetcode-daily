class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        int totchild = g.size(), totcookie = s.size();
        sort(g.begin() , g.end());
        sort(s.begin(), s.end());
        int c = 0;
        int i = 0, j = 0;
        while(i < totchild && j < totcookie){
            if(s[j]>=g[i]){
                c++;
                i++;j++;
            }
            else{
                j++;
            }
        }
        return c;
    }
};