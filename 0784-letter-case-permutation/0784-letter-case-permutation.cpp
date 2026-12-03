class Solution {
public:

void recursion(int i, string &s, vector<char>&output, vector<string>&ans){

    // Base case
    if(i == s.size()){
        string temp(output.begin(), output.end());
        ans.push_back(temp);
        return;
    }

    // digit check
    if(s[i] >= '0' && s[i] <= '9'){
        output.push_back(s[i]);
        recursion(i+1, s, output, ans);
        output.pop_back();
        return;
    }

    // lowercase check
    if(s[i] >= 'a' && s[i] <= 'z'){
        output.push_back(s[i]);
        recursion(i+1, s, output, ans);
        output.pop_back();

        char ch = toupper(s[i]);
        output.push_back(ch);
        recursion(i+1, s, output, ans);
        output.pop_back();
    }

    // uppercase check
    else if(s[i] >= 'A' && s[i] <= 'Z'){

        output.push_back(s[i]);
        recursion(i+1, s, output, ans);
        output.pop_back();

        char ch = tolower(s[i]);
        output.push_back(ch);
        recursion(i+1, s, output, ans);
        output.pop_back();
    }
}

    vector<string> letterCasePermutation(string s) {
        vector<string> ans;
        vector<char> output;
        int i = 0;

        recursion(i, s, output, ans);

        return ans;
    }
};