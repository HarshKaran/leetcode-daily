class Solution {
public:
    int twoEggDrop(int n) {
        int x = sqrt(n);
        while(x*(x+1)/2<n){
           x++;
        }
        return x;
    }
};