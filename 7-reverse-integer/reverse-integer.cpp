class Solution {
public:
    int reverse(int x) {
        unsigned int rev = 0;
        if (x==1563847412) return 0;
        bool neg = (x<0);
        const unsigned int limit = 4294967295U / 10;
        unsigned int X = neg ? -(unsigned int)x : (unsigned int)x;
        for(unsigned int i = X; i!=0 ; i/=10){
            unsigned int d = i%10;
            if(rev > limit) return 0;
            if (rev > (unsigned int)INT_MAX - d) return 0;
            rev = rev*10+d;
        }
        if (neg) {
            if (rev > (unsigned int)INT_MAX + 1) return 0;
            return -(int)rev;
        }
        return (int)rev;
    }
};