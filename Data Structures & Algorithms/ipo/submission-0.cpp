class Solution {
public:
    int findMaximizedCapital(int k, int w, vector<int>& profits, vector<int>& capital) {
        int n = profits.size();
        vector<pair<int, int>> comb(n);
        for (int i = 0; i<n; i++) {
            comb[i] = {capital[i], profits[i]};
        }
        sort(comb.begin(), comb.end());
        priority_queue<int> pq;
        int currind = 0;
        auto addtopq = [&] (priority_queue<int> &pq, int val, vector<pair<int, int>> &comb, int &currind) {
            if (currind>=n) return;
            while (currind<n && comb[currind].first<=val) {
                pq.push(comb[currind].second);
                currind++;
            } 
        };
        for (int i = 0; i<k; i++) {
            addtopq(pq, w, comb, currind);
            if (pq.empty()) return w;
            w += pq.top();
            pq.pop();
        }
        return w;
    }
};