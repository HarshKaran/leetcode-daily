class Solution {
public:
    // using fast and slow pointers
    int square(int n){
        int sum = 0;
        for(int i=n ; i>0 ; i/=10){
            int d = i%10;
            sum += d*d;
        }
        return sum;
    }
    bool isHappy(int n) {
        int slow = n, fast = square(n);
        while(slow!=fast && fast!=1){
            slow = square(slow);
            fast = square(square(fast));
        }
        return fast==1 ;
    }
};