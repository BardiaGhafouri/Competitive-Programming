class Solution {
public:
    bool check(long long x, vector<int>& d, vector<int>& r) {
        long long l = lcm(r[0], r[1]);
        long long d0can = (x / r[1]) - (x / l);
        long long d1can = (x / r[0]) - (x / l);
        long long both = x - d0can - d1can - (x / l);
        long long d0 = max(0LL, (long long)d[0] - d0can);
        long long d1 = max(0LL, (long long)d[1] - d1can);
        return d0 + d1 <= both;
    }
    long long minimumTime(vector<int>& d, vector<int>& r) {
        long long l = 0;
        long long ri = 1e15;
        while (l + 1 < ri) {
            long long mid = l + (ri - l) / 2;
            if (check(mid, d, r))
                ri = mid;
            else
                l = mid;
        }
        return ri;
    }
};
