class Solution {
public:
    bool isValid(string word){
        if(word=="") return false;
        char start = word[0];
        char end = word[word.size()-1];
        if(start != 'a' && start!='e' && start!='i' && start!='o' && start!='u'){
            return false;
        }
        if(end != 'a' && end!='e' && end!='i' && end!='o' && end!='u'){
            return false;
        }
        return true;
    }
    vector<int> vowelStrings(vector<string>& words, vector<vector<int>>& queries) {
        vector<int> vec(words.size()+1,0);
         for(int i=0;i<words.size();i++){
            if(isValid(words[i])){
                vec[i+1]=1+vec[i];
            } else {
                vec[i+1]=vec[i];
            }
        }
        vector<int> res;
        for(int i=0;i<queries.size();i++){
            int start = queries[i][0];
            int end = queries[i][1];
            res.push_back(vec[end+1]-vec[start]);
        }
        return res;
    }
};