#include <stdio.h>

int main(){
    int jam;
    int gaji_perjam = 10000;
    int total;

    printf("Masukkan jam kerja: ");
    scanf("%d",&jam);

    total = jam * gaji_perjam;

    printf("Gaji = %d\n",total);

    return 0;
}