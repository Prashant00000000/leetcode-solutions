class Solution {
public:
    vector<int> corpFlightBookings(vector<vector<int>>& bookings, int n) {
        vector<int>ans(n);
       
        vector<int>diff(n+1,0);

        for(int i=0; i<bookings.size(); i++){

            int first = bookings[i][0];
            int last = bookings[i][1];
            int seats = bookings[i][2];

            diff[first - 1] += seats;
            diff[last]-=seats;
        }
        int sum = 0;
        
        for(int i=0; i<n; i++){
            sum +=diff[i];
            ans[i] = sum;
        }
        return ans;
    }
};