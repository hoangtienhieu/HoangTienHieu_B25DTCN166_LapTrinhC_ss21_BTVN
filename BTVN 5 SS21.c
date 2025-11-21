#include <stdio.h>

struct Product{
	char name[50];
	float price;
	int quantity;
};
int main(){
	struct Product product1[5];
	float totalValue = 0;
	for (int i=0;i<5;i++){
		fflush (stdin);
		printf ("Nhap ten san pham : ");
		fgets (product1[i].name,sizeof(product1[i].name),stdin);
		printf ("Nhap gia tien san pham : ");
		scanf ("%f",&product1[i].price);
		printf ("Nhap so luong san pham : ");
		scanf ("%d",&product1[i].quantity);
	}
	for (int i=0;i<5;i++){
        totalValue += product1[i].price * product1[i].quantity;
    }
    printf ("\n=============================================\n");
    printf ("Tong gia tri cac san pham : %.2f (VND)",totalValue);
}
