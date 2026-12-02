class Solution {
    using ll = long long;

public:
    int nthUglyNumber(int n, int a, int b, int c) {
        ll ab = lcm((ll)a, (ll)b);
        ll ac = lcm((ll)a, (ll)c);
        ll bc = lcm((ll)b, (ll)c);

        ll abc = ab / gcd(ab, (ll)c);
        if (abc > 2000000000LL / c)
            abc = 2000000001LL;
        else
            abc *= c;

        ll l = 1;
        ll r = 2000000000LL;

        while (l < r) {
            ll m = l + (r - l) / 2;
            ll curr = m / a + m / b + m / c
                    - m / ab - m / ac - m / bc
                    + m / abc;

            if (curr >= n)
                r = m;
            else
                l = m + 1;
        }

        return l;
    }
};