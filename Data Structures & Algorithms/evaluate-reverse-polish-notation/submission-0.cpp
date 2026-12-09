class Solution {
   public:
    int evalRPN(vector<string>& tokens) {
        // int res;
        stack<int> st;
        for (int i = 0; i < tokens.size(); i++) {
            if (tokens[i] == "+" || tokens[i] == "-" || tokens[i] == "*" || tokens[i] == "/") {
                if (tokens[i] == "+") {
                    int data1 = st.top();
                    st.pop();
                    int data2 = st.top();
                    st.pop();
                    st.push(data1 + data2);
                } else if (tokens[i] == "-") {
                    int data1 = st.top();
                    st.pop();
                    int data2 = st.top();
                    st.pop();
                    st.push(data2 - data1);
                } else if (tokens[i] == "*") {
                    int data1 = st.top();
                    st.pop();
                    int data2 = st.top();
                    st.pop();
                    st.push(data1 * data2);
                } else {
                    int data1 = st.top();
                    st.pop();
                    int data2 = st.top();
                    st.pop();
                    st.push(data2 / data1);
                }
            } else {
                int res = std::stoi(tokens[i]);
                st.push(res);
            }
        }
        return st.top();
    }
};
