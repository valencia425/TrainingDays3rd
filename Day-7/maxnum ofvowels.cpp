class Solution {
public:
    bool isvowel(char ch) {
        return ch == 'a' || ch == 'e' || ch == 'i' ||
               ch == 'o' || ch == 'u';
    }

    int maxVowels(string s, int k) {
        int count = 0;

        // First window
        for (int i = 0; i < k; i++) {
            if (isvowel(s[i])) {
                count++;
            }
        }

        int max_count = count;

        // Slide the window
        for (int i = k; i < s.size(); i++) {
            if (isvowel(s[i])) {
                count++;
            }

            if (isvowel(s[i - k])) {
                count--;
            }

            max_count = max(max_count, count);
        }

        return max_count;
    }
};