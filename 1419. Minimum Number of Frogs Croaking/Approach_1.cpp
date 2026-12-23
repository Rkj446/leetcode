
class Solution {
public:
    int minNumberOfFrogs(string s) {
        int cnt[5] = {0};
        int active = 0;
        int ans = 0;

        for (char ch : s) {
            int i = string("croak").find(ch);

            cnt[i]++;

            if (i == 0) {
                active++;
                ans = max(ans, active);
            } 
            else {
                if (cnt[i - 1] <= 0) {
                    return -1;
                }

                cnt[i - 1]--;

                if (i == 4) {
                    active--;
                }
            }
        }

        if (active != 0) return -1;

        return ans;
    }
};
