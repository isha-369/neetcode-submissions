class MinStack {
   public:
    std::map<int, int> mp;
    stack<int> st;
    MinStack() {}

    void push(int val) {
        st.push(val);
        mp[val]++;
    }

    void pop() {
        int val = st.top();
        mp[val]--;
        if (mp[val] == 0) {
            mp.erase(val);
        }
        st.pop();
    }

    int top() { return st.top(); }

    int getMin() {
        auto it = mp.begin();
        return it->first;
    }
};
