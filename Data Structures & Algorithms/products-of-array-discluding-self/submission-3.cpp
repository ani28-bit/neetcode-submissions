/*class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {

        vector<int> output;

        for(int i = 0; i < nums.size(); i++) {

            int mul = 1;

            for(int j = 0; j < nums.size(); j++) {

                if(i != j) {
                    mul = mul * nums[j];
                }

            }

            output.push_back(mul);
        }

        return output;
    }
};*/
class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {

        int n = nums.size();

        vector<int> output(n);

        int prefix = 1;

        // Left to Right
        for(int i = 0; i < n; i++) {

            output[i] = prefix;

            prefix *= nums[i];
        }

        int suffix = 1;

        // Right to Left
        for(int i = n - 1; i >= 0; i--) {

            output[i] *= suffix;

            suffix *= nums[i];
        }

        return output;
    }
};