class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        unordered_set<int> st;

        // Step 1: Insert all numbers into set

        for(int num : nums) {
            st.insert(num);
        }

        int longest = 0;

        // Step 2: Check every number

        for(int num : st) {

            // Check whether num is a starting point

            if(st.find(num - 1) == st.end()) {

                int current = num;
                int count = 1;

                // Find consecutive numbers

                while(st.find(current + 1) != st.end()) {

                    current++;
                    count++;

                }

                longest = max(longest, count);
            }
        }

        return longest;
    }
};