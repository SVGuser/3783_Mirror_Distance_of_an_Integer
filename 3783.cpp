#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int mirrorDistance(int n) {
        int res = 0, x = n;
        while (x > 0) {
            res = res * 10 + (x % 10);
            x /= 10;
        }
        return abs(n - res);
    }
};
