#include<stdio.h>
void main()
{
int p,r,i,j,allo[10][10],max[10][10],need[10][10],avai[10];
printf("enter how many process:");
scanf("%d",&p);
printf("enter how many resources:");
scanf("%d",&r);
printf("Enter allocation matrix:");
for(i=0;i<p;i++)
{
for(j=0;j<r;j++)
{
scanf("%d",&allo[i][j]);
}
}
printf("Enter Maximum matrix:");
for(i=0;i<p;i++)
{
for(j=0;j<r;j++)
{
scanf("%d",&max[i][j]);
}
}
printf("Allocation matrix is:\n");
for(i=0;i<p;i++)
{
for(j=0;j<r;j++)
{
printf("%d\t",allo[i][j]);
}
printf("\n");
}
printf("Maximum matrix is:\n");
for(i=0;i<p;i++)
{
for(j=0;j<r;j++)
{
printf("%d\t",max[i][j]);
}
printf("\n");
}
printf("Need matrix is:\n");
for(i=0;i<p;i++)
{
for(j=0;j<r;j++)
{
need[i][j]=max[i][j]-allo[i][j];
printf("%d\t",need[i][j]);
}
printf("\n");
}
printf("enter available matrix:");
for(j=0;j<r;j++)
{
scanf("%d",&avai[j]);
}
printf("available matrix is:");
for(j=0;j<r;j++)
{
printf("%d\t",avai[j]);
}
printf("\n");
}


