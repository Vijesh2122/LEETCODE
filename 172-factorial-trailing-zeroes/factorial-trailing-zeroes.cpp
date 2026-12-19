class Solution {
public:
    int trailingZeroes(int n) {
        int c=0;
        while(n>4){
            int k=n;
            while(k%5==0){
                c++;
                k/=5;
            }
            
           n-=1; 
        }
        return c;
    }
};