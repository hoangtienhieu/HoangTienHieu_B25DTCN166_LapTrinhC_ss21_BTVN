#include <stdio.h>
#include <string.h> 

struct Student{
	char name[50];
	int age;
	float avg;
};
int main(){
	struct Student hs[5];
	for (int i=0;i<5;i++){
		fflush (stdin);
		printf ("Nhap ten hoc sinh : ");
		fgets (hs[i].name,sizeof(hs[i].name),stdin);
		hs[i].name[strcspn(hs[i].name,"\n")] = '\0';
		printf ("Nhap tuoi hoc sinh : ");
		scanf ("%d",&hs[i].age);
		printf ("Nhap diem trung binh hoc sinh : ");
		scanf ("%f",&hs[i].avg);
		fflush (stdin); 
	}
    char searchName[50];
    printf("\nNhap ten hoc sinh can tim : ");
    fgets(searchName,sizeof(searchName),stdin);
    searchName[strcspn(searchName,"\n")] = '\0';
    int found = 0;
    for (int i=0;i<5;i++){
        if (strcmp(hs[i].name,searchName)==0){
            printf("\n==> Da tim thay hoc sinh.\n");
            printf("Ten : %s\n",hs[i].name);
            printf("Tuoi : %d\n",hs[i].age);
            printf("Diem trung binh : %.2f\n",hs[i].avg);
            found = 1;
            break;
        }
    }
    if (!found){
        printf("\n==> Khong tim thay hoc sinh!",searchName);
    }
    return 0;
}
