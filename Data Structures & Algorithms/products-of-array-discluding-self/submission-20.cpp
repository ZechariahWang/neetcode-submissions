class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        // approach: prefix and suffix sum
        // first, loop from start of awrray to end, multiplying from the current index -> right only
        // store value inside a prefix array
        // then, loop from the back of the array multipying from current index -> left only
        // store result in a suffix array
        // multiply suffix and prefix term at i, store in a res array
        // return res array

        vector<int> res(nums.size(), 1);

        vector<int> prefixes(nums.size(), 1);
        int prefix = 1;
        for (int i = 0; i < nums.size(); i++) {
            prefixes[i] *= prefix;
            prefix *= nums[i];
        }

        vector<int> suffixes(nums.size(), 1);
        int suffix = 1;
        for (int i = nums.size()-1; i > -1; i--) {
            suffixes[i] *= suffix;
            suffix *= nums[i];
            res[i] = prefixes[i] * suffixes[i];
        }

        return res;
    }
};