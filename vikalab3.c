#include <stdio.h>
int main () {
    int mass[5]={1,2,5,4,3};
    int temp;
    int i=0;//вводим индекс числа массива
    while (i<4) {
        if (mass[i]>mass[i+1]) {
            temp=mass[i];
            mass[i]=mass[i+1];
            mass[i+1]=temp;
            i=0;
        }
        //возвращаемся в начало массива
            i++;
    }
for (i=0;i<5;i++) {
    printf("%d",mass[i]);
    }
    return 0;
}


