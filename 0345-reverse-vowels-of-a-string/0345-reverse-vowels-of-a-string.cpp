class Solution {
public:
    bool is_vovel(char c) {
        c = tolower(c);
        return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
    }

    string reverseVowels(string s) {
        int j = s.size()-1, i = 0;

        while (i < j) {
            while (i<j && !is_vovel(s[i])) i++;
            while (i<j && !is_vovel(s[j])) j--;

            swap(s[i++], s[j--]);
        }

        return s;
    }
};