#include<stdio.h>
void print_array(int A[], int n)
{
	for(int i=0;i<n;i++){
		printf("%d ",A[i]);
	}
	printf("\n");
}
void merge(int A[], int l, int m, int h)
{
	int res[h-l+1];
	int i=l,j=m+1,k=0;
	while(i<=m && j<=h)
	{
		if(A[i] <= A[j]) res[k++] = A[i++];
		else res[k++] = A[j++];
	}
	while(i<=m) res[k++] = A[i++];
	while(j<=h) res[k++] = A[j++];
	k=0;
	for(int i=l;i<=h;i++){
		A[i] = res[k];
		k++;
	}
}
void merge_sort(int A[], int l, int h)
{
	if(l<h)
	{
		int m = (l+h)/2;
		merge_sort(A,l,m);
		merge_sort(A,m+1,h);
		merge(A,l,m,h);
	}
}
int main()
{
	int n;
	scanf("%d",&n);
	int A[n];
	for(int i=0;i<n;i++){
		scanf("%d",&A[i]);
	}
	printf("Before sorting ");
	print_array(A,n);
	merge_sort(A,0,n-1);
	printf("After sorting ");
	print_array(A,n);
	return 0;
}

