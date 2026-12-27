class Solution {
public:

    string encode(vector<string>& strs) {
        // approach: will use 7# to represent the new string, where 7 represents the length of the string
        // # represents that the start of the string is right after
        // for encode, we just have to make this encoded string from an array of all the possible words

        string encoded_string = "";
        for (auto s : strs) {
            int length = s.size();
            encoded_string += to_string(length) + '#' + s;
        }

        return encoded_string;
    }

    vector<string> decode(string s) {
        // approach: for decode, we will essentially just read the entire string
        // we will use an i and j pointer
        // we loop through the entire string, i stays in place, j keeps moving continuously until it finds a #
        // once it does, the pointer moves to the j position + the number found right before the hashtag, use these as two pointers
        // from there we can get the string between these two index points, and concatenate them to our decoded string and append to vector
        // repeat this process until the end of the string is reached, then return the decoded vector

        vector<string> decoded_string;

        int i = 0;
        while (i < s.size()) {
            int j = i;
            while (s[j] != '#') { j++; }

            int length = stoi(s.substr(i, j-i));
            string decoded_part = s.substr(j+1, length);
            decoded_string.push_back(decoded_part);

            i =  j + length + 1;
        }

        return decoded_string;
    }
};
