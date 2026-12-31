
class Solution {
public:

    bool isConsecutive(char a, char b) {
        if(abs(a - b) == 1 || abs(a - b) == 25) {
            return true;
        }
        return false;
    }

    string resultingString(string s) {

        stack<char> st;

        for(int i = 0; i < s.size(); i++) {

            if(!st.empty() && isConsecutive(st.top(), s[i])) {
                st.pop();
            }
            else {
                st.push(s[i]);
            }
        }

        string ans = "";

        while(!st.empty()) {
            ans += st.top();
            st.pop();
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};
