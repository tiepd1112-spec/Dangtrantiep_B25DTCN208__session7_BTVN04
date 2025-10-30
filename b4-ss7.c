
#include <stdio.h>
int main(){
	int n,m;
	
	printf("Nhap so dong: ");
	scanf("%d",&n);
	printf("Nhap so cot: ");
	scanf("%d",&m);
	
	for(int i=1;i<=n;i++){ 
		for(int j=1;j<=m;j++){ 
			printf("*\t");
		}
		printf("\n"); 
	}
}



