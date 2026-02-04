#include<stdio.h>
void printMatrix(int a[][10], int n){
	int i,j;
	for(i=0;i<n;i++){
		for(j=0;j<n;j++){
			printf("%d ",a[i][j]);
		}
			printf("\n");
	}
}
int isSymmetric(int a[][10], int n){
	int i,j;
	for(i=0;i<n;i++){
		for(j=i+1;j<n;j++){
			if(a[i][j]!=a[j][i]){
				return 0;
			}
		}
	}
	return 1;
}
void transposeInplace(int a[10][10], int n){
	int i,j;
	for(i=0;i<n;i++){
		for(j=i+1;j<n;j++){
			int temp=a[i][j];
			a[i][j]=a[j][i];
			a[j][i]=temp;
		}
	}
}
int main(){
	int n,i,j;
	int a[10][10];
	printf("Enter the size of Matrix: ");
	scanf("%d",&n);
	printf("Enter elements of matrix: ");
	for(i=0;i<n;i++){
		for(j=0;j<n;j++){
			scanf("%d",&a[i][j]);
		}
	}
	printf("Original Matrix: \n");
	printMatrix(a,n);
	if(isSymmetric(a,n)){
		printf("\nMatrix is Symmetric");
	}
	else{
		printf("\nMatrix is not Symmetric");
	}
	transposeInplace(a,n);
	printf("\nTransposed Matrix: \n");
	printMatrix(a,n);
	return 0;
}
