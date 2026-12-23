
class Solution {
public:

    int recursion(int i, vector<int>& startTime,
                  vector<int>& endTime, vector<int>& profit) {

        int n = startTime.size();

        // Base case
        if(i >= n) {
            return 0;
        }

        // Include
        int j = i + 1;

        while(j < n && endTime[i] > startTime[j]) {
            j++;
        }

        int include = profit[i] +
                      recursion(j, startTime, endTime, profit);

        // Exclude
        int exclude = recursion(i + 1, startTime, endTime, profit);

        return max(include, exclude);
    }

    int memoisation(int i, vector<int>& startTime,vector<int>& endTime, vector<int>& profit,vector<int>& dp) {

        int n = startTime.size();

        // Base case
        if(i >= n) {
            return 0;
        }

       
        if(dp[i] != -1) {
            return dp[i];
        }

        // Include
        int j = i + 1;

        while(j < n && endTime[i] > startTime[j]) {
            j++;
        }

        int include = profit[i] +
                      memoisation(j, startTime, endTime, profit, dp);

        // Exclude
        int exclude = memoisation(i + 1, startTime, endTime, profit, dp);

        return dp[i] = max(include, exclude);
    }

     int binarySearch(int i, vector<int>& startTime,
             vector<int>& endTime, vector<int>& profit,
             vector<int>& dp) {

        int n = startTime.size();

        // Base case
        if(i >= n) {
            return 0;
        }

       
        if(dp[i] != -1) {
            return dp[i];
        }

        // Include
        int j = lower_bound(startTime.begin() + i + 1, startTime.end(), endTime[i]) - startTime.begin();

        int include = profit[i] +
                      binarySearch(j, startTime, endTime, profit, dp);

        // Exclude
        int exclude = binarySearch(i + 1, startTime, endTime, profit, dp);

        return dp[i] = max(include, exclude);
    }

    int jobScheduling(vector<int>& startTime,vector<int>& endTime, vector<int>& profit) {

        int n = startTime.size();

        // Combine all three arrays
        vector<vector<int>> jobs;

        for(int i = 0; i < n; i++) {
            jobs.push_back({startTime[i], endTime[i], profit[i]});
        }

        // Sort according to start time
        sort(jobs.begin(), jobs.end());

        // Put sorted values back
        for(int i = 0; i < n; i++) {
            startTime[i] = jobs[i][0];
            endTime[i] = jobs[i][1];
            profit[i] = jobs[i][2];
        }

        vector<int> dp(n, -1);

       // return recursion(0, startTime, endTime, profit);
     //  return memoisation(0, startTime, endTime, profit, dp);
     return binarySearch(0, startTime, endTime, profit, dp);
    }
};
