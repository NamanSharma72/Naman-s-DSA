class Solution {
public:
    int doit(int a , int b , int num , int n){
        if(num == n) return b;
        int c = a+b;
        return doit(b , c , num+1 , n);
    }
    int fib(int n) {
        if(n <=1 ) return n;
        return doit(0 , 1 , 1 , n);
    }
};