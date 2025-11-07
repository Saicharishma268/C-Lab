//#include<stdio.h>
//void array_elements(int A[], int size)
//{
//	for(int i=0;i<size;i++){
//		printf("%d ",A[i]*A[i]);
//	}
//}
//int main()
//{
//	int a[5] = {10,20,30,40,50};
//	array_elements(a, 5);
//	int b[3] = {100,200,300};
//	array_elements(b, 3);
//}


#include<stdio.h>
void array_elements(int A[], int size)
{
	int i;
	for(i=0;i<size;i++){
		scanf("%d",A[i]);
	}
}
int main()
{
	int a[5] = {1,2,3,4,5};
    array_elements(a, 5); 
	int b[6]={1,2,3,4,5,6};
    array_elements(b, 6);
}
