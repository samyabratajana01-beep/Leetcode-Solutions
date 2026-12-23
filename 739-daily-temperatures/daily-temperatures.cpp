class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n = temperatures.size();
        vector<int> answer(n, 0);
        stack<int> st; // Stores indices of unresolved days

        for (int i = 0; i < n; i++) {
            // While current day is warmer than the day on top of the stack
            while (!st.empty() && temperatures[i] > temperatures[st.top()]) {
                int prevDay = st.top();
                st.pop();
                answer[prevDay] = i - prevDay;
            }
            // Push current day's index onto the stack
            st.push(i);
        }

        return answer;
    }
};