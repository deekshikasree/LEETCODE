class Solution {
public:
int p=1;
int sum=0;
    int subtractProductAndSum(int n) {
        while(n!=0)
        {
            int d=n%10;
            p=p*d;
            sum=sum+d;
            n=n/10;
        }
        int a=p-sum;
        return a;
    }
};