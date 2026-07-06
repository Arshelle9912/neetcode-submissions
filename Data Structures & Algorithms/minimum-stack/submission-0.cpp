using namespace std;
class MinStack {
private:
    stack<int> st1;
    stack<int> st2;
public:
    MinStack() {}
    
    void push(int val) {
        st1.push(val);
        if (st2.empty() || st2.top()>=val) {
            st2.push(val);
        }
    }
    
    void pop() {
        int num = st1.top();
        st1.pop();
        if (num==st2.top()) {
            st2.pop();
        }
    }
    
    int top() {
        return st1.top();
    }
    
    int getMin() {
        return st2.top();
    }
};
