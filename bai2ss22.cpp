#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
#define MAX 100

typedef struct {
    char name[50];
    int age;
    float grade;
} Student;

Student ds[MAX];
int n = 0;

void nhap() {
    if (n >= MAX) {
        printf("Danh sach day!\n");
        return;
    }
    printf("Nhap ten: ");
    getchar();
    fgets(ds[n].name, 50, stdin);
    ds[n].name[strcspn(ds[n].name, "\n")] = 0;
    
    printf("Nhap tuoi: ");
    scanf("%d", &ds[n].age);
    
    printf("Nhap diem: ");
    scanf("%f", &ds[n].grade);
    
    n++;
    printf("Da them hoc sinh!\n");
}

void hienthi() {
    if (n == 0) {
        printf("Chua co hoc sinh nao!\n");
        return;
    }
    printf("\n%-5s %-25s %-8s %-10s\n", "STT", "Ho ten", "Tuoi", "Diem");
    printf("----------------------------------------------------\n");
    for (int i = 0; i < n; i++) {
        printf("%-5d %-25s %-8d %-10.2f\n", i+1, ds[i].name, ds[i].age, ds[i].grade);
    }
}

void diemtrungbinh() {
    if (n == 0) {
        printf("Khong co du lieu!\n");
        return;
    }
    float tong = 0;
    for (int i = 0; i < n; i++) tong += ds[i].grade;
    printf("Diem trung binh cua %d hoc sinh: %.2f\n", n, tong/n);
}

int main() {
    int chon;
    do {
        printf("\n=== MENU ===\n");
        printf("1. Nhap thong tin hoc sinh\n");
        printf("2. Hien thi thong tin hoc sinh\n");
        printf("3. Tinh diem trung binh tat ca hoc sinh\n");
        printf("0. Thoat\n");
        printf("Chon: ");
        scanf("%d", &chon);
        
        switch(chon) {
            case 1: nhap(); break;
            case 2: hienthi(); break;
            case 3: diemtrungbinh(); break;
            case 0: printf("Tam biet!\n"); break;
            default: printf("Vui long chon lai!\n");
        }
    } while (chon != 0);
    
    return 0;
}
