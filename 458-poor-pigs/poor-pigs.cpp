class Solution {
public:
    int poorPigs(int buckets, int minutesToDie, int minutesToTest) {
        int totalways = minutesToTest/minutesToDie + 1;
        int piyush = 0;
        while(pow(totalways,piyush) < buckets){
            piyush++;
        }
        return piyush;
    }
};