class Solution {
public:
    unordered_map<int, vector<string>> dp;

    vector<string> solve(int idx, string& s, unordered_set<string>& st) {

        if(idx == s.size()) {
            return {""};
        }

        if(dp.count(idx)) return dp[idx];

        vector<string> ans;

        for(int i = idx; i < s.size(); i++) {

            string word = s.substr(idx, i-idx+1);

            if(st.count(word)) {

                vector<string> temp = solve(i+1, s, st);

                for(string x : temp) {

                    if(x == "") {
                        ans.push_back(word);
                    }
                    else {
                        ans.push_back(word + " " + x);
                    }
                }
            }
        }

        return dp[idx] = ans;
    }

    vector<string> wordBreak(string s, vector<string>& wordDict) {

        unordered_set<string> st(wordDict.begin(), wordDict.end());

        dp.clear();

        return solve(0, s, st);
    }
};