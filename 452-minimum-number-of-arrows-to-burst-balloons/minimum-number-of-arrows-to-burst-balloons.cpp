class Solution {
public:
    int findMinArrowShots(vector<vector<int>>& points) {
        sort(points.begin(), points.end(),
    [](const auto& a, const auto& b) {
        return a[1] < b[1];
    });
        int arrows=0;
        int i=0,j;
        while(i<points.size()){
            int last=points[i][1];
            
            for( j=i+1;j<points.size() && points[j][0]<=last;j++){
                continue;
            }
           
            arrows++;
            i=j;
        }
        return arrows;
    }
};