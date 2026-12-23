class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // what am i looking for? 
        // find two numbers that add up to a target value
        // find the diff between target and all candidates, check if that number is in the array, if it is, return current index, and the index of the other num

        unordered_map<int, int> hash_map; // key = number, val = i

        // {6 : 2}

        for (int i = 0; i < nums.size(); i++) {
            int difference = target - nums[i];
            if (hash_map.count(difference)) {
                return {hash_map[difference], i};
            }

            hash_map[nums[i]] = i;
        }

        return {};


    }
};