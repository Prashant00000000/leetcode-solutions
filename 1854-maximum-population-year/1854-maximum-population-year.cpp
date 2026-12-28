class Solution {
public:
    int maximumPopulation(vector<vector<int>>& logs) {
        int n = logs.size();
        // stores years data
        vector<int>diff(101,0);
        
        for(int i=0; i<n; i++){
            int birth = logs[i][0];
            int death = logs[i][1];

            diff[birth - 1950]++;
            diff[death - 1950]--;

        }
       int sum = 0;
       int max_Population = 0;
       int ans = 1950;

       for(int i = 0; i < 101; i++) {
       sum += diff[i];

        if(sum > max_Population) {
          max_Population = sum;
          ans = 1950 + i;
        }
     }

    return ans;
    }
};