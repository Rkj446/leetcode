class Solution {
public:
    int smallestAbsent(vector<int>& nums) {
        long long sum = 0;
        unordered_set<int> st;

        for (int x : nums) {
            sum += x;
            st.insert(x);
        }

        int n = nums.size();

        int candidate = max(1LL, sum / n + 1LL);

        // Fix for negative averages with C++ integer division
        if (sum < 0 && sum % n != 0) {
            candidate = max(1LL, (sum / n) + 1LL);
        }

        while (st.count(candidate))
            candidate++;

        return candidate;
    }
};