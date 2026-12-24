
class Solution {
public:
    string reverseByType(string s) {
        int n = s.size();
        int i = 0, j = n - 1;

        // Reverse lowercase letters
        while (i < j) {
            if (s[i] >= 'a' && s[i] <= 'z' &&
                s[j] >= 'a' && s[j] <= 'z') {
                swap(s[i], s[j]);
                i++;
                j--;
            }
            else if (s[i] >= 'a' && s[i] <= 'z') {
                j--;
            }
            else if (s[j] >= 'a' && s[j] <= 'z') {
                i++;
            }
            else {
                i++;
                j--;
            }
        }

        // Reset pointers
        i = 0;
        j = n - 1;

        // Reverse special characters
        while (i < j) {
            if (!(s[i] >= 'a' && s[i] <= 'z') &&
                !(s[j] >= 'a' && s[j] <= 'z')) {
                swap(s[i], s[j]);
                i++;
                j--;
            }
            else if (!(s[i] >= 'a' && s[i] <= 'z')) {
                j--;
            }
            else if (!(s[j] >= 'a' && s[j] <= 'z')) {
                i++;
            }
            else {
                i++;
                j--;
            }
        }

        return s;
    }
};

