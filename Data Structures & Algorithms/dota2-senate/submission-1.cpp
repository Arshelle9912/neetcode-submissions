class Solution {
public:
    string predictPartyVictory(string senate) {
        queue<int> radiant;
        queue<int> dire;
        int n = senate.size();
        for (int i = 0; i<n; i++) {
            if (senate[i]=='R') {
                radiant.push(i);
            } else {
                dire.push(i);
            }
        }
        while (!radiant.empty() && !dire.empty()) {
            int dfront = dire.front(); 
            dire.pop();
            int rfront = radiant.front();
            radiant.pop();
            if (rfront<dfront) {
                radiant.push(rfront+n);
            } else {
                dire.push(dfront+n);
            }
        }
        return radiant.empty() ? "Dire" : "Radiant";
    }
};