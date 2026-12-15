class Solution {
public:
// Most optimized
    string largestPalindromic(string num) {
        vector<int> freq(10, 0);
        for (char c : num) freq[c - '0']++;

        char mid = '0';
        bool hasmid = false;
        for (int d = 9; d >= 0; d--) {
            if (freq[d] % 2) { mid = char('0' + d); hasmid = true; break; }
        }

        string left = "";
        for (int d = 9; d >= 0; d--)
            left.append(freq[d] / 2, char('0' + d));

        if (!hasmid && left.empty()) return "0";

        if (left.empty() || left[0] == '0') {
            // no usable leading digit; best is a single digit
            return hasmid ? string(1, mid) : "0";
        }

        string right = left;
        reverse(right.begin(), right.end());
        return left + (hasmid ? string(1, mid) : "") + right;
    }
};