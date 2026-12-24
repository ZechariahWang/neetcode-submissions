class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        // what am i trying to do?
        // make an array with a bunch of subarrays, each subarray holds a list of all strings that are anagrams of each other
        // loop through every string in the list of strings
        // loop through every character of that string
        // make a count array that counts the frequency of each character in that word
        // group all strings with the same count array into the same subarray
        // at the end, return the full subarray

        map<vector<int>, vector<string>> groups;

        for (auto s : strs) {
            vector<int> count(26, 0); // [0,0,0,0,0,0,0,0, ... 0]
            for (auto c : s) {
                count[c-'a']++; // [0,1,0,0,0,0,0,0, ... 0]
            }

            groups[count].push_back(s);
        }

        vector<vector<string>> result;
        for (auto [key, value] : groups) {
            result.push_back(value);
        }

        return result;
    }
};