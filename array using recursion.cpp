#include<stdio.h>
void print_array(int A[], int index , int size)
{
//base case
if(index==size) return;
printf("%d ",A[index]);
print_array(A, index+1,size);
}
int main()
{
	int A[6] = {10,20,30,40,50,60};
	print_array(A,0,6);
	return 0;
}

