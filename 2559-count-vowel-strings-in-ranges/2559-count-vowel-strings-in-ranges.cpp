class Solution {
public:

    bool isValid(string& word) {
        int m = word.size();

        if ((word[0] == 'a' || word[0] == 'e' || word[0] == 'i' ||
             word[0] == 'o' || word[0] == 'u') &&
            (word[m-1] == 'a' || word[m-1] == 'e' || word[m-1] == 'i' ||
             word[m-1] == 'o' || word[m-1] == 'u')) {

            return true;
        }

        return false;
    }

    vector<int> vowelStrings(vector<string>& words, vector<vector<int>>& queries) {

        int n = words.size();

        vector<int> prefixSum(n + 1, 0);

        // Building Prefix Sum
        for (int i = 0; i < n; i++) {

            prefixSum[i + 1] = prefixSum[i];

            if (isValid(words[i])) {
                prefixSum[i + 1]++;
            }
        }

        vector<int> ans;

        // Answering Queries
        for (int i = 0; i < queries.size(); i++) {

            int l = queries[i][0];
            int r = queries[i][1];

            int count = prefixSum[r + 1] - prefixSum[l];

            ans.push_back(count);
        }

        return ans;
    }
};