# 3678. Smallest Absent Positive Greater Than Average

### Difficulty: Easy

## Description
You are given an integer array nums.

Return the smallest absent positive integer in nums such that it is strictly greater than the average of all elements in nums.
The average of an array is defined as the sum of all its elements divided by the number of elements.
 
Example 1:


Input: nums = [3,5]

Output: 6

Explanation:


	The average of nums is (3 + 5) / 2 = 8 / 2 = 4.
	The smallest absent positive integer greater than 4 is 6.



Example 2:


Input: nums = [-1,1,2]

Output: 3

Explanation:


	​​​​​​​The average of nums is (-1 + 1 + 2) / 3 = 2 / 3 = 0.667.
	The smallest absent positive integer greater than 0.667 is 3.



Example 3:


Input: nums = [4,-1]

Output: 2

Explanation:


	The average of nums is (4 + (-1)) / 2 = 3 / 2 = 1.50.
	The smallest absent positive integer greater than 1.50 is 2.



 
Constraints:


	1 <= nums.length <= 100
	-100 <= nums[i] <= 100​​​​​​​

## Submission Details
- **Status**: Accepted
- **Runtime**: 31
- **Memory**: 92488000
- **Language**: cpp

## Code
```cpp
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
```
