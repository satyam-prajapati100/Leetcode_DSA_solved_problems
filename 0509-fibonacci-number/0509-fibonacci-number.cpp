class Solution {
public:
    int fibon(int n , vector<int>&DP){
        if(n<=1){
            return n ;
        }

        if(DP[n]!= -1){
            return DP[n];
        }
        return DP[n]= fibon(n-1 , DP)+ fibon(n-2, DP);

    }
    int fib(int n) {
        vector<int>DP(n+1 , -1);

        return fibon(n , DP);
        
    }
};