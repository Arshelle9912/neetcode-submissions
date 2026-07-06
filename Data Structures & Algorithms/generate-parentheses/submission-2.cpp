class Solution {
public:
    void dfs(string curr, int k, vector<string>& result, int count1, int count2) {
        if (count1==k) {
            for (int i = curr.size(); i<2*k; i++) curr+=")";
            result.push_back(curr);
            return;
        }
        string ns1 = curr+"(";
        dfs(ns1, k, result, count1+1, count2);
        if (count1>count2) {
            string ns2 = curr+")";
            dfs(ns2, k, result, count1, count2+1);
        }
    }
    vector<string> generateParenthesis(int n) {
        string s = "";
        vector<string> res;
        dfs(s, n, res, 0, 0);
        return res;
    }
};
