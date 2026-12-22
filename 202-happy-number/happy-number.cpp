class Solution {
public:
    bool check(int n,unordered_set<int>&s){
        if(n==1)    return true;
        if(s.find(n)!=s.end())
            return false;
        s.insert(n);
        int sum=0;
        while(n>0){
            int d = n%10;
            sum += d*d;
            n = n/10;
        }
        return check(sum,s);
    }
    bool isHappy(int n) {
        unordered_set<int>s;
       // s.insert(n);
        return check(n,s);
    }
};