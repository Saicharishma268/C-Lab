#include<stdio.h>
 void print_num(int m,int n)
{
	for(int i=m;i<=n;i++){
		printf("%d ",i);
	}
	printf("\n");
}
int main()
{
	int m=10,n=20;
	print_num(m,n);
	int a=100,b=200;
	print_num(a,b);
	int x=30,y=40;
	print_num(x,y);
}
