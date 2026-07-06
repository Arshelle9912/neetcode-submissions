class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        int n = tokens.size();
        for (int i = 0; i<n; i++) {
            if (tokens[i]=="+") {
                int top1 = st.top();
                st.pop();
                int top2 = st.top();
                st.pop();
                st.push(top1+top2);
            } else if (tokens[i]=="*") {
                int top1 = st.top();
                st.pop();
                int top2 = st.top();
                st.pop();
                st.push(top1*top2);
            } else if (tokens[i]=="-") {
                int top1 = st.top();
                st.pop();
                int top2 = st.top();
                st.pop();
                st.push(top2-top1);
            } else if (tokens[i]=="/") {
                int top1 = st.top();
                st.pop();
                int top2 = st.top();
                st.pop();
                st.push(top2/top1);
            } else {
                int num = stoi(tokens[i]);
                st.push(num);
            }
        }
        return st.top();
    }
};
