// class Solution {
// public:
//     int nthUglyNumber(int n, int a, int b, int c) {
//         int count = 0;

//         for(long long i =1; i<=2e9; i++){
//         if(i % a == 0 || i % b == 0 || i % c == 0){
//             count++;

//             if(count == n)
//                 return i;
//         }
//         }
//         return -1;

//     }
// };


class Solution {
public:
    long long lcm(long long a, long long b) {
        return a / gcd(a, b) * b;
    }

    long long gcd(long long a, long long b) {
        return b == 0 ? a : gcd(b, a % b);
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        long long ab = lcm(a, b);
        long long bc = lcm(b, c);
        long long ac = lcm(a, c);
        long long abc = lcm(ab, c);

        auto count = [&](long long x) {
            return x/a + x/b + x/c
                 - x/ab - x/bc - x/ac
                 + x/abc;
        };

        long long low = 1, high = 2e9;

        while (low < high) {
            long long mid = low + (high - low) / 2;

            if (count(mid) >= n)
                high = mid;
            else
                low = mid + 1;
        }

        return low;
    }
};
