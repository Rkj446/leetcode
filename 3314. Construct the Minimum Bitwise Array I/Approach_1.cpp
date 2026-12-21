class Solution {
public:
    vector<int> minBitwiseArray(vector<int>& nums) {
        vector<int> ans;
        ans.reserve(nums.size());

        for (int x : nums) {
            if (x == 2) {
                ans.push_back(-1);
                continue;
            }

            int best = -1;
            for (int bit = 0; bit < 31; ++bit) {
                if ((x >> bit) & 1) {
                    int candidate = x ^ (1 << bit);
                    if ((candidate | (candidate + 1)) == x) {
                        best = candidate;
                    }
                }
            }
            ans.push_back(best);
        }

        return ans;
    }
};