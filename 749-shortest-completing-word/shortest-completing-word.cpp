class Solution {
public:
    string solve(string word, vector<int>freq1){
        for(auto c:word){
            if(freq1[c-'a'] > 0){
                freq1[c-'a']--;
            }
        }
        int sum = 0;
        for(auto x:freq1)
            sum += x;
        if (sum==0)
            return word;
        return "";
    }
    string shortestCompletingWord(string licensePlate, vector<string>& words) {
        vector<int>freq(26,0);
        for(auto x:licensePlate){
            if(isalpha(x))
                freq[tolower(x)-'a']++;    
        }
        string ans = "";
        int len = INT_MAX;
        for(auto x: words){
            string res = solve(x,freq);
            if(!res.empty() && res.length() < len){
                ans = res;
                len = res.length();
            }
        }
        return ans;
    }
};