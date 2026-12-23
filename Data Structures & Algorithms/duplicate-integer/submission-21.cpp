class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        // what am i looking for? 
        // if a number appears more than once in the array, must return true 

        unordered_set<int> duplicate_set;

        for (int i = 0; i < nums.size(); i++) {
            if (count(duplicate_set.begin(), duplicate_set.end(), nums[i]) > 0) {
                return true;
            }

            duplicate_set.insert(nums[i]);

        }

        return false;

    }
};