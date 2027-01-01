class Solution {
public:
    int areaOfMaxDiagonal(vector<vector<int>>& dimensions) {
        int a=dimensions[0][0]*dimensions[0][1];
        int m=(dimensions[0][0]*dimensions[0][0])+(dimensions[0][1]*dimensions[0][1]);
        
        for(int i=1;i<dimensions.size();i++){
            int p=(dimensions[i][0]*dimensions[i][0])+(dimensions[i][1]*dimensions[i][1]);
            if(m<p ||(m==p && a<dimensions[i][0]*dimensions[i][1] ) ){
                m=p;
                a=dimensions[i][0]*dimensions[i][1];
                
        }
        }
        return a;
    }
};