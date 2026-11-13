class Solution {
public:
    bool isAnagram(string s, string t) {
        // approach: hashmap for string s 
        // hashmap for string t
        // loop through all of string s build a count of how many times each character appears in s 
        // loop through all of string t build a count of how many times char appears in t
        // return if the dictionary for s is equal to the dictionary for t

        unordered_map<char, int> countS = {};
        unordered_map<char, int> countT = {};

        for (int i = 0; i < s.size(); i++) { countS[s[i]]++; }
        for (int i = 0; i < t.size(); i++) { countT[t[i]]++; }

        return countS == countT;
        
    }
};