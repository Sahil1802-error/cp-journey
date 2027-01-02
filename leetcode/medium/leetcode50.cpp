class Solution {
public:
    double myPow(double x, int n) {
        long binForm = n;

        if(n<0){
            
            binForm = -binForm;
            
        }
        double ans = 1;
        

        while(binForm > 0)
        {
            if(binForm % 2 == 1)
            {
                ans *= x;
            }
            x *= x;
            binForm /= 2;
        }
        return n < 0 ? 1.0 / ans : ans;

        
    }
};