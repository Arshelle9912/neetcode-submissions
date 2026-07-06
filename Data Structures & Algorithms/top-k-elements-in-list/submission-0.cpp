class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        multiset<pair<int, int>> ms;
        map<int, int> mp;
        for (int i : nums) {
            if (mp.find(i)!=mp.end()) {
                auto it = ms.find({mp[i], i});
                pair<int, int> p = *it;
                ms.erase(it);
                p.first++;
                ms.insert(p);
                mp[i]++;
            } else {
                ms.insert({1, i});
                mp[i]++;
            }
        }
        vector<int> result;
        for (int i = 0; i<k; i++) {
            auto it = prev(ms.end());
            pair<int, int> p = *it;
            result.push_back(p.second);
            ms.erase(it);
        }
        return result;
    }
};
