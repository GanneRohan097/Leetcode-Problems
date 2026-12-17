class Solution {
public:
    int fib(int n) {
        int f=0,s=1;
        if(n==0) return f;
        for(int i=2;i<=n;i++){
            int c = f+s;
            f=s;
            s=c;
        }
        return s;
    }
};