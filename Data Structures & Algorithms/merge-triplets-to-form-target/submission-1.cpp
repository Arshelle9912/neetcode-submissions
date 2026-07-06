class Solution {
public:
    bool mergeTriplets(vector<vector<int>>& triplets, vector<int>& target) {
        vector<bool> checker(3);
        for (const vector<int> &v : triplets) {
            if (v[0]==target[0] && v[1]<=target[1] && v[2]<=target[2]) {
                checker[0] = true;
            }
            if (v[1]==target[1] && v[0]<=target[0] && v[2]<=target[2]) {
                checker[1] = true;
            }
            if (v[2]==target[2] && v[1]<=target[1] && v[0]<=target[0]) {
                checker[2] = true;
            }
        }
        for (bool b : checker) {
            if (!b) return false;
        }
        return true;
    }
};
