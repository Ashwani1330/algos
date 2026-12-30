class Solution {
public:
    bool isAnagram(string s, string t) {

        // different lengths
        if (s.length() != t.length()) {
            return false;
        }

        std::unordered_map<char, int> map_s;
        std::unordered_map<char, int> map_t;

        for (char c: s) {
            map_s[c]++;
        }

        for (char c: t) {
            map_t[c]++;
        }

        return map_s == map_t;
    }
};