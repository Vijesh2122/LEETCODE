class Solution {
public:
    int m1=-1,m2=-1;
    void maxi(int x){
        if(x>m1){
            m2=m1;
            m1=x;
        }
        if(x<m1 && x>m2)m2=x;
    }
    int secondHighest(string s) {
        
        for(char c:s){
            if(isdigit(c)){
                maxi(c-'0');
            }
        }
        return m2;
    }
};