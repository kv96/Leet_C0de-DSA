int pow10[] = {1, 10, 100, 1000, 10000, 100000, 1000000, 10000000, 100000000, 1000000000};

class Solution {
public:
    int primePalindrome(int n) {
        // Handle small cases directly
        if (n <= 11) {
            if (n <= 2) return 2;
            if (n <= 3) return 3;
            if (n <= 5) return 5;
            if (n <= 7) return 7;
            return 11;
        }

        // Determine the number of digits in n
        int numDigits = 0, temp = n;
        while (temp > 0) {
            ++numDigits;
            temp /= 10;
        }

        // Generate palindromic numbers with odd lengths >= numDigits
        for (int d = numDigits;; ++d) {
            if (d % 2 == 0) continue; // Skip even-digit palindromes

            int halfLen = d / 2;
            int start = pow10[halfLen - 1];
            int end = pow10[halfLen];

            for (int i = start; i < end; ++i) {
                long long left = i;
                long long right = reverseNumber(i);

                for (int mid = 0; mid <= 9; ++mid) {
                    long long num = (left * 10 + mid) * end + right;
                    if (num >= n && isPrime(num)) {
                        return num;
                    }
                }
            }
        }
    }

private:
    // Reverse digits of a number
    long long reverseNumber(long long num) {
        long long res = 0;
        while (num > 0) {
            res = res * 10 + num % 10;
            num /= 10;
        }
        return res;
    }

    // Basic primality check using trial division up to sqrt(n)
    bool isPrime(int num) {
        if (num < 2) return false;
        for (int i = 2; 1LL * i * i <= num; ++i) {
            if (num % i == 0) return false;
        }
        return true;
    }
};