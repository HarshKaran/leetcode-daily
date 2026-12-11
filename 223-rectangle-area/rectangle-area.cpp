class Solution {
public:
    int computeArea(int ax1, int ay1, int ax2, int ay2, int bx1, int by1, int bx2, int by2) {
        int A1 = abs(ax1-ax2) * abs(ay1-ay2);
        int A2 = abs(bx1-bx2) * abs(by1-by2);
        int a = 0, b=0;
        a = max(0, min(ax2,bx2) - max(ax1,bx1));
        b = max(0, min(ay2,by2) - max(by1,ay1));

        return A1 + A2 - (a*b);
    }
};