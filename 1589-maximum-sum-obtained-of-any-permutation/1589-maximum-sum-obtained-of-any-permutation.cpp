class Solution {
public:
    int maxSumRangeQuery(vector<int>& nums, vector<vector<int>>& requests) {
        int n = nums.size();

        vector<int> diff(n + 1, 0);

       
        for(int i = 0; i < requests.size(); i++){
            int start = requests[i][0];
            int end = requests[i][1];

            diff[start]++;
            diff[end+1]--;
        }

       
        vector<int> freq(n, 0);
        int sum = 0;

        for (int i = 0; i < n; i++) {
            sum += diff[i];
            freq[i] = sum;
        }

       
        sort(nums.begin(), nums.end());
        sort(freq.begin(), freq.end());

        long long ans = 0;
        int mod = 1e9 + 7;

        for (int i = 0; i < n; i++) {
            ans = (ans + 1LL * nums[i] * freq[i]) % mod;
        }

        return ans;
    }
};