class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded = "";
        for (string s : strs) {
            int n = s.length();
            encoded += to_string(n) + "#" + s;
        }
        return encoded;
    }

    vector<string> decode(string s) {
        vector<string> decoded;
        int n = s.length();
        int i = 0;
        while (i<n) {
            int j = i;
            while (s[j]!='#') j++;
            int size = stoi(s.substr(i, j-i));
            decoded.push_back(s.substr(j+1, size));
            i = j + 1 + size;
        }
        return decoded;
    }
};
