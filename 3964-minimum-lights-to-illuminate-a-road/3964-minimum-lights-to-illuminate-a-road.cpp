
class Solution {
public:
    int minLights(vector<int>& lights) {

        int n = lights.size();

        
        vector<int> diff(n + 1, 0);

       
        for (int i = 0; i < n; i++) {

            int v = lights[i];

            if (v > 0) {

                int l = max(0, i - v);
                int r = min(n - 1, i + v);

                diff[l]++;
                diff[r + 1]--;
            }
        }

       
        int sum = 0;
        int count = 0;
        int ans = 0;

        for (int i = 0; i < n; i++) {

            sum += diff[i];

            if (sum == 0) {
                count++;
            }
            else {
                ans += (count + 2) / 3;
                count = 0;
            }
        }

        ans += (count + 2) / 3;

        return ans;
    }
};
