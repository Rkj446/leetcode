
class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        // STEP 1: Create difference array
        vector<int> diff(n + 1, 0);

        // STEP 2: Mark coverage of existing bulbs
        for (int i = 0; i < n; i++) {

            if (lights[i] > 0) {

                int left = max(0, i - lights[i]);
                int right = min(n - 1, i + lights[i]);

                diff[left]++;
                diff[right + 1]--;
            }
        }

        // STEP 3: Find already illuminated positions
        vector<int> visible(n, 0);

        int coverage = 0;

        for (int i = 0; i < n; i++) {

            coverage += diff[i];

            if (coverage > 0) {
                visible[i] = 1;
            }
        }

        // STEP 4: Greedy placement of additional bulbs
        int ans = 0;
        int extraRight = -1;

        for (int i = 0; i < n; i++) {

            // Already illuminated by existing
            // or additional bulbs
            if (visible[i] || i <= extraRight) {
                continue;
            }

            // Install a new bulb at i + 1
            ans++;

            // New bulb covers i to i + 2
            extraRight = min(n - 1, i + 2);
        }

        return ans;
    }
};
