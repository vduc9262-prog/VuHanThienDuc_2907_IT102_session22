#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
#define MAX_STUDENTS 100

typedef struct {
    char name[50];
    int age;
    float grade;
} Student;

Student students[MAX_STUDENTS];
int studentCount = 0;

void nhapThongTinHocSinh() {
    if (studentCount >= MAX_STUDENTS) {
        printf("Danh sach da day!\n");
        return;
    }

    printf("\n--- Nhap hoc sinh thu %d ---\n", studentCount + 1);
    printf("Ho ten: ");
    getchar();
    fgets(students[studentCount].name, 50, stdin);
    students[studentCount].name[strcspn(students[studentCount].name, "\n")] = 0;
    
    printf("Tuoi: ");
    scanf("%d", &students[studentCount].age);
    
    printf("Diem TB: ");
    scanf("%f", &students[studentCount].grade);
    
    studentCount++;
    printf("Them thanh cong!\n");
}

void hienThiDanhSach() {
    if (studentCount == 0) {
        printf("\nDanh sach trong!\n");
        return;
    }

    printf("\n=== DANH SACH HOC SINH ===\n");
    printf("%-5s %-25s %-8s %-10s\n", "STT", "Ho ten", "Tuoi", "Diem TB");
    printf("----------------------------------------------------\n");

    for (int i = 0; i < studentCount; i++) {
        printf("%-5d %-25s %-8d %-10.2f\n", 
               i + 1, 
               students[i].name, 
               students[i].age, 
               students[i].grade);
    }
}

void tinhDiemTrungBinhTatCa() {
    if (studentCount == 0) {
        printf("\nKhong co du lieu de tinh!\n");
        return;
    }

    float tong = 0;
    for (int i = 0; i < studentCount; i++) {
        tong += students[i].grade;
    }
    printf("\nDiem trung binh tat ca: %.2f\n", tong / studentCount);
}

void menu() {
    printf("\n");
    printf("================================\n");
    printf("     QUAN LY HOC SINH\n");
    printf("================================\n");
    printf("1. Nhap hoc sinh\n");
    printf("2. Hien thi danh sach\n");
    printf("3. Diem trung binh tat ca\n");
    printf("4. Thoat\n");
    printf("================================\n");
    printf("Chon: ");
}

int main() {
    int chon;
    do {
        menu();
        scanf("%d", &chon);
        switch (chon) {
            case 1: nhapThongTinHocSinh(); break;
            case 2: hienThiDanhSach(); break;
            case 3: tinhDiemTrungBinhTatCa(); break;
            case 4: printf("Tam biet!\n"); break;
            default: printf("Sai chuc nang, chon lai!\n");
        }
    } while (chon != 4);
    return 0;
}
