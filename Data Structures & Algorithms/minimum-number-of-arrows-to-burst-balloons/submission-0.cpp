class Solution {
   public:
    int findMinArrowShots(vector<vector<int>>& points) {
        if(points.size()==0) return 0;
        sort(points.begin(), points.end());
        int arrow=1;
        int end_point=points[0][1];
        for (int i = 1; i < points.size(); i++) {
            if(points[i][0]<=end_point){
                end_point=min(end_point,points[i][1]);
                continue;
            } else {
                end_point=points[i][1];
                arrow++;
            }
        }
        return arrow;
    }
};
