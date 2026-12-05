class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size();

        // Step 1: Count frequency
        vector<int> freq(20001, 0);

        for(int i = 0; i < n; i++) {
            freq[nums[i] + 10000]++;
        }

        // Step 2: Create buckets
        vector<vector<int>> bucket(n + 1);

        for(int i = 0; i < 20001; i++) {
            if(freq[i] > 0) {
                int number = i - 10000;
                int count = freq[i];

                bucket[count].push_back(number);
            }
        }

        // Step 3: Get top k frequent elements
        vector<int> ans;

        for(int i = n; i >= 1; i--) {
            for(int j = 0; j < bucket[i].size(); j++) {
                ans.push_back(bucket[i][j]);

                if(ans.size() == k) {
                    return ans;
                }
            }
        }

        return ans;
    }
};