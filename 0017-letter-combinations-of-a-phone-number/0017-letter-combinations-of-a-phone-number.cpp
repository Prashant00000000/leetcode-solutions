class Solution {
public:
void recursion(int i, string&output ,string&digits , vector<string>&ans ,vector<string>&mapping){
   if(i == digits.size()){
        ans.push_back(output);
        return;
    }
    // take out the 1st value from digits 
    int value = digits[i] - '0';
    string  mappedstring = mapping[value];

    for(int j=0; j<mappedstring.size(); j++){
        output.push_back(mappedstring[j]);
        recursion(i+1,output,digits,ans,mapping);
        // backtracking
        output.pop_back();
    }
    

}
    vector<string> letterCombinations(string digits) {
        string output = "";
        vector<string> mapping = { "","","abc","def","ghi", "jkl","mno","pqrs","tuv","wxyz"};
        vector<string>ans;
        int i = 0;
        recursion(0,output,digits,ans,mapping);
        return ans;
    }
};