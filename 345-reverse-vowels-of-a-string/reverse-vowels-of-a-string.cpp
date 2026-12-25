class Solution {
public:
    string reverseVowels(string s) {
        int n = s.length();
        int l = 0, r = s.length()-1;
        string vol = "aeiouAEIOU";
        while(l<r){
            if(vol.find(s[l]) == string::npos)
                l++; 
            else if(vol.find(s[r]) == string::npos)
                r--; 
            else{
                swap(s[l],s[r]);
                l++; r--;
            }
        }
        return s;
    }
};