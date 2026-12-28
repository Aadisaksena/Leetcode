class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);
        vector<int> visible(n, 0);

       
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int L = max(0, i - lights[i]);
                int R = min(n - 1, i + lights[i]);

                diff[L]++;
                diff[R + 1]--;
            }
        }

        // Step 2: Construct visible array using prefix sum
        int active = 0;

        for (int i = 0; i < n; i++) {
            active += diff[i];

            if (active > 0) {
                visible[i] = 1;
            }
        }

        // visible now has all illuminated areas=1 while dark areas as 0
        // now to fill the dark areas
        // one bulb fills three blocks
        // so for on empty block at k ill place the bulb next to it(k+1) and
        // then move to place (k+3) as k+2 alsso gets illuminated
        int k = 0;
        int bulbs = 0;
        while (k < visible.size()) {
            if (visible[k] == 0) {
                bulbs++;
                k = k + 3;
            } else {
                k++;
            }
        }
        return bulbs;
    }
};