class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int> diff(n + 1, 0);

        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int left = max(0, i - lights[i]);
                int right = min(n - 1, i + lights[i]);

                diff[left]++;
                if (right + 1 < n)
                    diff[right + 1]--;
            }
        }

        vector<bool> visible(n, false);
        int curr = 0;
        for (int i = 0; i < n; i++) {
            curr += diff[i];
            visible[i] = (curr > 0);
        }

        int ans = 0;
        int i = 0;

        while (i < n) {
            if (visible[i]) {
                i++;
                continue;
            }

            int bulbPos = min(i + 1, n - 1);
            ans++;

            int left = max(0, bulbPos - 1);
            int right = min(n - 1, bulbPos + 1);

            for (int j = left; j <= right; j++)
                visible[j] = true;

            i = right + 1;
        }

        return ans;
    }
};