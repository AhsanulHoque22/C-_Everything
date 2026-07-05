#include<stdio.h>
//int check (int x);
int f(int n);

int main()
{
    int x,n;



    //scanf("%d", &x);
    scanf("%d", &n);

    //check(x);

    printf("%d\t", f(n));
}


int f(int n)
{

    int fN,fNm1;
    if (n==0)
    {
        return 1;
    }

    else
    {

         fNm1 = f(n-1);
         fN = n* fNm1 + n;

         return fN;
    }


}
