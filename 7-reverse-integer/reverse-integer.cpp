class Solution {
public:
    int reverse(int x) {
        int n=0;
        for(int i = x; i!=0; i=i/10){
            if(n>(INT_MAX/10) || n<(INT_MIN/10)) return 0;
            n=(n*10)+(i%10);
        } return n;
    }
};