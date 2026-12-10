
class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {

        unordered_map<int, int> mp;

        // Store each number and its index
        for (int i = 0; i < nums.size(); i++) {
            mp[nums[i]] = i;
        }

        // Perform operations sequentially
        for (auto &op : operations) {

            int oldVal = op[0];
            int newVal = op[1];

            // Find the index of old value
            int idx = mp[oldVal];

            // Replace the value in nums
            nums[idx] = newVal;

            // Update the map
            mp.erase(oldVal);
            mp[newVal] = idx;
        }

        return nums;
    }
};
