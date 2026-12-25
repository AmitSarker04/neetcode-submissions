class Solution {
public:
    bool isPalindrome(string s) {
        vector<char> mp;
        for (char c : s) {
            if (isalnum(c)) {
                mp.push_back(tolower(c));
            }
        }

        int i = 0, j = mp.size() - 1;
        while (i < j) {
            if (mp[i] != mp[j]) {
                return false;
            }
            i++;
            j--;
        }
        return true;
    }
};