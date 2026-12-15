class Solution {
public:
    string largestPalindromic(string arr) {
        vector<int> freq(10,0);
        for(auto x:arr)
            freq[x-'0']++;

        int maxodd = INT_MIN, ind=-1;
        bool hasmid = false;
        char mid = '0';
        for(int i=0 ; i<10 ; i++){
            if(freq[i]%2!=0) {
                maxodd = max(maxodd,freq[i]); 
                ind = i;  // mid value is i
                mid = char('0'+i);
                hasmid = true;
            }
        }
        string left ="", right="";
        for(int i=9; i>=0;i--){
            if(freq[i]==0)   continue;
            int pairs = freq[i]/2;
            for(int j=0;j<pairs;j++){
                left += char('0' + i);
            }
        }
        if (left.empty() && !hasmid) {
            return "0";
        }
        right = left;
        string ans = left;
        sort(right.begin(),right.end());
        if(left[0] == '0')
            return hasmid ? string(1,mid) : "0";
        if(hasmid==true)
            ans = left + mid + right;
        else
            ans = left + right;
        return ans;
    }
};