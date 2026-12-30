class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        // approach: only consider values were it could be the start of a sequence
        // use a set, store all nunbers in the array in the set
        // iterate through the array, its only valid as the start of a sequence if the value n-1 doesnt exist in the array
        // keep iterating up as long as the next n+1 value is found inside the set
        // at the very end return the length of the sequence

        unordered_set<int> num_set(nums.begin(), nums.end());

        int max_seq = 0;
        int counter = 1;
        for (int n : num_set) {
            if (num_set.find(n-1) == num_set.end()) { // not in set
                counter = 1;
                int current = n;
                while (num_set.find(current+1) != num_set.end()) { // in set
                    counter++;
                    current++;
                }

                max_seq = max(max_seq, counter);
            }
        }

        return max_seq;
        
    }
};