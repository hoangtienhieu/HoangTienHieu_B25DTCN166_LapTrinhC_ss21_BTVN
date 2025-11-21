#include <stdio.h>

struct Student{
	char name[50];
	int age;
	double avg;
};
int main(){
	struct Student sv;
	fflush (stdin);
	printf ("Nhap ten sv : ");
	fgets (sv.name,sizeof(sv.name),stdin);
	printf ("Nhap tuoi sv : ");
	scanf ("%d",&sv.age);
	printf ("Nhap diem trung binh : ");
	scanf ("%lf",&sv.avg);
	printf ("\n==========Thong tin SV=========\n");
	printf ("Ten sv : %s",sv.name);
	printf ("Tuoi sv : %d\n",sv.age);
	printf ("Diem trung binh sv : %.2lf",sv.avg);
}
