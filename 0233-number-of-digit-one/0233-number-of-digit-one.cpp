class Solution {
public:
    int countDigitOne(int n) {
        long long i = 1;
        long long count = 0;

        while(i <= n) {
            long long a = n / (i * 10);
            long long b = n % (i * 10);

            count += a * i;

            if(b >= i && b < 2 * i) {
                count += b - i + 1;
            }
            else if(b >= 2 * i) {
                count += i;
            }

            i = i * 10;
        }

        return count;
    }
};