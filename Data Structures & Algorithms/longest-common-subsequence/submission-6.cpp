class Solution {
public:
    int lcs(string text1, string text2, int i, int j, vector<vector<int>>& vec){
        if(i<0 || j<0) return 0;
        if(vec[i][j]!=-1){
                return vec[i][j];
            }
        if(text1[i]==text2[j]){
            vec[i][j]= 1 + max(lcs(text1,text2,i-1,j-1, vec), lcs(text1,text2,i-1,j-1,vec));
            return vec[i][j];
        }
        vec[i][j]= max(lcs(text1,text2,i-1,j,vec), lcs(text1,text2,i,j-1,vec));
        return vec[i][j];
    }
    int longestCommonSubsequence(string text1, string text2) {
        vector<vector<int>> vec(text1.size(), vector<int>(text2.size(),-1));
        return lcs(text1, text2, text1.size()-1, text2.size()-1, vec);
    }
};
