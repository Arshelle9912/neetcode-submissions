class Solution {
public:
    string reorganizeString(string s) {
        priority_queue<pair<int, char>> pq;
        pair<int, char> unavailable = {0, '#'};
        map<char, int> mp;
        for (char c : s) {
            mp[c]++;
        }
        for (auto m : mp) {
            pq.push({m.second, m.first});
        }
        string ans = "";
        while (!pq.empty()) {
            auto p = pq.top();
            pq.pop();
            ans += p.second;
            if (unavailable.first>0) {
                pq.push(unavailable);
                unavailable = {0,'#'};
            }
            p.first--;
            if (p.first!=0) {
                unavailable=p;
            }
        }
        if (ans.size()!=s.size()) return "";
        return ans;
    }
};