class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        priority_queue<pair<int, int>> pq;
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> cooldown;
        map<char, int> freq;
        for (int i = 0; i<tasks.size(); i++) {
            freq[tasks[i]]++;
        }
        for (auto m : freq) {
            pq.push({m.second, 0});
        }
        int time = 0;
        while (!pq.empty() || !cooldown.empty()) {
            if (!pq.empty()) {
                auto p = pq.top();
                pq.pop();
                if (p.first-1!=0) cooldown.push({time+n+1, p.first-1});
                time++;
            } else if (pq.empty()) {
                time = cooldown.top().first;
            }
            while (!cooldown.empty() && cooldown.top().first<=time) {
                auto t = cooldown.top();
                cooldown.pop();
                pq.push({t.second, t.first});
            }
        }
        return time;
    }
};
