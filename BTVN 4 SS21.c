#include <stdio.h>

struct Book{
	char title[100];
	char author[50];
	float price;
};
int main(){
	struct Book book1[3];
	for (int i=0;i<3;i++){
		fflush (stdin);
		printf ("Nhap ten sach : ");
		fgets (book1[i].title,sizeof(book1[i].title),stdin);
		fflush (stdin);
		printf ("Nhap ten tac gia : ");
		fgets (book1[i].author,sizeof(book1[i].author),stdin);
		printf ("Nhap gia tien : ");
		scanf ("%f",&book1[i].price);
	}
	for (int i=0;i<3;i++){
		printf ("\n==========Thong tin sach==========\n");
		printf ("Ten sach : %s",book1[i].title);
		printf ("Ten tac gia : %s",book1[i].author);
		printf ("Gia tien : %.2f (VND)",book1[i].price);
	}
	return 0;
}
