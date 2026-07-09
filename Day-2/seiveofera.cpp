class Solution {
  public:
    vector<int> sieve(int n) {
       vector<bool> isPrime(n + 1, true);
        vector<int> ans;

        // 0 and 1 are not prime
        if (n >= 0) isPrime[0] = false;
        if (n >= 1) isPrime[1] = false;

        // Sieve of Eratosthenes
        for (int i = 2; i * i <= n; i++) {
            if (isPrime[i]) {
                for (int j = i * i; j <= n; j += i) {
                    isPrime[j] = false;
                }
            }
        }

        // Store all prime numbers
        for (int i = 2; i <= n; i++) {
            if (isPrime[i]) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};