class Solution {
public:
    int minRange(int a, int b, int c) {
        int maxi = max({a,b,c});
        int sumMaxi = min({a + b, a + c, b + c});
        int finalMaxi = min(maxi, sumMaxi);

        return finalMaxi - min({a,b,c});
    }
};