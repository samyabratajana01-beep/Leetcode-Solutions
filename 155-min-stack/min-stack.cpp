#include <stack>
#include <algorithm>

class MinStack {
private:
    std::stack<int> st;
    std::stack<int> minSt;

public:
    MinStack() {}

    void push(int value) {
        st.push(value);
        if (minSt.empty()) {
            minSt.push(value);
        } else {
            minSt.push(std::min(value, minSt.top()));
        }
    }

    void pop() {
        st.pop();
        minSt.pop();
    }

    int top() {
        return st.top();
    }

    int getMin() {
        return minSt.top();
    }
};