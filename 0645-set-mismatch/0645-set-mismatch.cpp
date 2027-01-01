class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        int n = nums.size();
        int duplicate = -1;
        int missing = -1;

        sort(nums.begin(), nums.end());

        for(int i = 0; i < n; i++) {

            if(i > 0 && nums[i] == nums[i-1]) {
                duplicate = nums[i];
            }
        }

        int expected_no = 1;

        for(int i = 0; i < n; i++) {
            if(nums[i] == expected_no) {
                expected_no++;
            }
        }

        missing = expected_no;

        return {duplicate, missing};
    }
};