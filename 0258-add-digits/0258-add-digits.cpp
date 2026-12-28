class Solution {
public:
    int addDigits(int num) {
        int i,j,sum=0,a=0,num1;
        num1=num;
         while(num1>9)
         {
            sum=0;
         while(num1>0)
         {
            a=num1%10;
            sum=sum+a;
            num1/=10;
         }
         num1=sum;
         }
         return num1;
    }
};