class Solution {
public:
    int longestPalindrome(string s) {
        unordered_map<char,int>m;
        for(auto x:s)
            m[x]++;
        int ans = 0, c=0;
        bool odd = false;
        for(auto x:m){
            if(x.second%2 == 0)
                ans += x.second;
            else{
                ans += x.second - 1;
                odd = true;
            }
        }
        return odd ? ans+1 :ans;
    }
};