class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        // what am i trying to do?
        // basically just given a bunch of numbers, and an integer k, return the k most frequent numbers 
        // use bucket sort
        // make a array for storing frequency of a number (key = num, val = # of times) (ex: 2 : 2)
        // make a count dict for storing all numbers that occur that amount of time (key = number, val = frequency)
        // loop backwards the entire freq array, since most occuring numbers will be at the end (larger index)
        // loop through all the numbers in the array, and append to res
        // if the len of the res array is == k, then exit out the loop and return res

        map<int, vector<int>> freq;
        unordered_map<int, int> count;

        for (int n : nums) { count[n] += 1; }
        for (auto [n, c] : count) { freq[c].push_back(n); }

        vector<int> res;
        for (auto [key, values] : freq | views::reverse) {
            for (auto n : values) {
                res.push_back(n);
                if (res.size() == k) {
                    return res;
                }
            }
        }

        return {};
    }
};