class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {

        long long n = nums.size();

        long long sum = n * (n + 1) / 2;
        long long sqSum = n * (n + 1) * (2 * n + 1) / 6;

        long long actualSum = 0;
        long long actualSqSum = 0;

        for(int x : nums) {
            actualSum += x;
            actualSqSum += 1LL * x * x;
        }

        long long diff = actualSum - sum;
        long long sqDiff = actualSqSum - sqSum;

        long long total = sqDiff / diff;

        int duplicate = (diff + total) / 2;
        int missing = total - duplicate;

        return {duplicate, missing};
    }
};