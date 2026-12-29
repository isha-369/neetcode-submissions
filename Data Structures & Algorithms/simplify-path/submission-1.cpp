class Solution {
   public:
    string simplifyPath(string path) {
        string res = "";
        int i = 0;
        stack<string> st;
        stack<string> st1;
        while (i < path.length()) {
            string res = "";
            if (path[i] == '/') {
                i++;
                continue;
            }
            while (i < path.length() && path[i] != '/') {
                res += path[i];
                i++;
            }
            if (res == "..") {
                if (!st.empty()) st.pop();

            } else if(res=="."){
                continue;
            } else if (res != "") {
                st.push(res);
            }
        }
        string ans = "/";
        while (!st.empty()) {
            st1.push(st.top());
            st.pop();
        }
        while(!st1.empty()){
            ans += (st1.top());
            st1.pop();
            ans+='/';
        }
        if(ans.length()>1){
            ans=ans.substr(0, ans.length()-1);
        }
        return ans;
    }
};
