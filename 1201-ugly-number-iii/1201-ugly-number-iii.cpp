class Solution {
public:
    long long safe_lcm(long long x, long long y) {
        long long g = std::gcd(x, y);
        long long limit = 2000000001LL;
        if (x / g > limit / y) return limit;
        return (x / g) * y;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        long long ab = safe_lcm(a, b);
        long long bc = safe_lcm(b, c);
        long long ac = safe_lcm(a, c);
        long long abc = safe_lcm(ab, c);

        long long low = 1, high = 2000000000LL;

        while (low < high) {
            long long mid = low + (high - low) / 2;
            long long count = (mid / a) + (mid / b) + (mid / c) - (mid / ab) - (mid / bc) - (mid / ac) + (mid / abc);
            if (count < n) {
                low = mid + 1;
            } else {
                high = mid;
            }
        }

        return low;
    }
};