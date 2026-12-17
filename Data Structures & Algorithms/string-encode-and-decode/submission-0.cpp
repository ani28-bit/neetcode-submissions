class Solution {
public:

    string encode(vector<string>& strs) {

        string result = "";

        for (string s : strs) {

            result += to_string(s.length()) + "#" + s;

        }

        return result;
    }


    vector<string> decode(string s) {

        vector<string> result;

        int i = 0;

        while (i < s.length()) {

            int j = i;

            // Find the delimiter '#'
            while (s[j] != '#') {
                j++;
            }

            // Get the length
            int len = stoi(s.substr(i, j - i));

            // Get the actual string
            string word = s.substr(j + 1, len);

            result.push_back(word);

            // Move to the next encoded string
            i = j + 1 + len;
        }

        return result;
    }
};