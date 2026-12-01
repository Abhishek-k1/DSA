class Solution {
public:
    int pascalTriangleI(int r, int c) {
        int n = r - 1;
        int k = c - 1;

        int result = 1;

        for(int i = 1; i  <= k; i++) {
            result = result * (n-k+i) /i;
        }
        return result;
    }
};