#include <stdio.h>
int row(int size,int ar[size][size])
{
    int rowSum[size],sum=0;
    for(int i=0; i<size; i++)
        {for(int j=0;j<size;j++)
        {sum=sum+ar[i][j];}
            rowSum[i]=sum;
            sum=0;
        }
    int counter=0;
    for(int i=0;i<size-1;i++)
    {if(rowSum[i]==rowSum[i+1])
    counter++;}
    if(counter==size-1&&rowSum[size-1]==rowSum[0])
    return rowSum[0];
    else
    return -1;
}

int col(int size,int ar[size][size])
{
    int colSum[size],sum=0;
    for(int i=0; i<size; i++)
    {for(int j=0;j<size;j++)
    {sum=sum+ar[j][i];}
    colSum[i]=sum;
    sum=0;}
    int counter=0;
    for(int i=0;i<size-1;i++)
    {if(colSum[i]==colSum[i+1])
    counter++;}
    if(counter==size-1&&colSum[size-1]==colSum[0])
    return colSum[0];
    else
    return -1;
}

int diag(int size,int ar[size][size])
{int sum=0,diag1sum,diag2sum,i,j;
    for(i=0,j=0;i<size&&j<size;i++,j++)
    {sum=sum+ar[i][j];}
    diag1sum=sum;
    sum=0;
    for(int i=0;i<size;i++)
    {sum=sum+ar[i][size-1-i];}
    diag2sum=sum;
    if(diag1sum==diag2sum)
    return diag1sum;
    else
    return -1;
}
    
 int main()
 {
     int i,j,n;
     printf("MAGIC SQUARE VALIDATOR\n");
     printf("Enter the square size(only non negative numbers): ");
     scanf("%d",&n);
     if(n==0||n<0)
    { printf("A square size cannot be zero");
     return 0;}
     
     int a[n][n];
     for(i=0;i<n;i++)
     for(j=0;j<n;j++)
     {printf("number at a%d%d : ",i+1,j+1);
     scanf("%d",&a[i][j]);}
     
     for(i=0;i<n;i++)
     for(j=0;j<n;j++)
     {if(a[i][j]<0)
     {printf("negative numbers are not allowed");
     return 0;}}
     
     for(int p=0;p<n;p++)
     for(int q=0;q<n;q++)
     for(i=0;i<n;i++)
     for(j=0;j<n;j++)
     {if(p !=i || q != j)
         {if(a[p][q]==a[i][j]&&(p!=i||q!=j))
     {printf("you have entered a number more then once");
     return 0;}}}
     int R=row(n,a);
     int C=col(n,a);
     int D=diag(n,a);
     if(R!=-1&&R==C&&C==D)
     printf("It is a Magic Square");
     else
     printf("it is not a Magic Square");
     return 0;
 }