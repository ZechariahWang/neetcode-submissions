class Solution {
public:
    bool isAnagram(string s, string t) {
        // what am i looking for?
        // an anagram is if two strings have the same amount of characters, order doesnt matter
        // loop through both strings, make a count of all the characters that appear, check if the count of all char in both strings are equal

        unordered_map<char, int> count_S;
        unordered_map<char, int> count_T;

        for (int i = 0; i < s.size(); i++) { count_S[s[i]]++; }
        for (int i = 0; i < t.size(); i++) { count_T[t[i]]++; }

        return count_S == count_T;


        
    }
};