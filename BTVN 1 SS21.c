#include <stdio.h>

struct Car{
    char model[50];  
    int year;        
    int price;    
};
int main(){
    struct Car myCar = {"Vinfast VF8",2025,1050000000};
    printf("==========Thong tin xe==========\n");
    printf("Model : %s\n",myCar.model);
    printf("Year : %d\n",myCar.year);
    printf("Price : %d (VND)\n",myCar.price);
    return 0;
}

