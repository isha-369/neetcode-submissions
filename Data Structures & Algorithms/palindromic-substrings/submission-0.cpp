class Solution {
   public:
    int countSubstrings(string s) {
        vector<vector<bool>> vec(s.size(), vector<bool>(s.size(),false));
        int count=0;
        for (int i = vec.size() - 1; i >= 0; i--) {
            for (int j = vec[i].size() - 1; j >= 0; j--) {
                if(i==j){
                    count++;
                    vec[i][j]=true;
                } else if(i>j){
                    vec[i][j]=false;
                    continue;
                } else if(s[i]==s[j]){
                    if(vec[i+1][j-1]==true || (j==i+1)){
                        count++;
                        vec[i][j]=true;
                    } else {
                        vec[i][j]=false;
                    }
                } else {
                    vec[i][j]=false;
                }
            }

        }
        return count;
    }
};
