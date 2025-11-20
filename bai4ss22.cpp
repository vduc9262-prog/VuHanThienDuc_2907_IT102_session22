#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
#define MAX 100

typedef struct {
    int ngay, thang, nam;
} Ngay;

typedef struct {
    char maDH[20];
    char tenKH[50];
    Ngay ngayDat;
    double tongTien;
    char trangThai[20];
} DonHang;

DonHang ds[MAX];
int soLuong = 0;

void nhapDonHang() {
    if (soLuong >= MAX) {
        printf("Danh sach day!\n");
        return;
    }
    printf("\nMa don hang: ");
    scanf(" %[^\n]", ds[soLuong].maDH);
    printf("Ten khach hang: ");
    scanf(" %[^\n]", ds[soLuong].tenKH);
    printf("Ngay dat (dd mm yyyy): ");
    scanf("%d%d%d", &ds[soLuong].ngayDat.ngay, &ds[soLuong].ngayDat.thang, &ds[soLuong].ngayDat.nam);
    printf("Tong tien: ");
    scanf("%lf", &ds[soLuong].tongTien);
    printf("Trang thai: ");
    scanf(" %[^\n]", ds[soLuong].trangThai);
    soLuong++;
    printf("Them thanh cong!\n");
}

void hienThiDanhSach() {
    if (soLuong == 0) {
        printf("\nKhong co don hang!\n");
        return;
    }
    printf("\n%-5s %-15s %-25s %-12s %-15s %-15s\n",
           "STT", "Ma DH", "Khach hang", "Ngay dat", "Tong tien", "Trang thai");
    printf("-------------------------------------------------------------------------------\n");
    for (int i = 0; i < soLuong; i++) {
        printf("%-5d %-15s %-25s %02d/%02d/%-5d %15.0lf %-15s\n",
               i+1, ds[i].maDH, ds[i].tenKH,
               ds[i].ngayDat.ngay, ds[i].ngayDat.thang, ds[i].ngayDat.nam,
               ds[i].tongTien, ds[i].trangThai);
    }
}

void capNhatTrangThai() {
    char ma[20];
    printf("Nhap ma don hang: ");
    scanf(" %[^\n]", ma);
    for (int i = 0; i < soLuong; i++) {
        if (strcmp(ds[i].maDH, ma) == 0) {
            printf("Trang thai moi: ");
            scanf(" %[^\n]", ds[i].trangThai);
            printf("Cap nhat thanh cong!\n");
            return;
        }
    }
    printf("Khong tim thay!\n");
}

void xoaDonHang() {
    char ma[20];
    printf("Nhap ma don hang can xoa: ");
    scanf(" %[^\n]", ma);
    for (int i = 0; i < soLuong; i++) {
        if (strcmp(ds[i].maDH, ma) == 0) {
            for (int j = i; j < soLuong - 1; j++) ds[j] = ds[j+1];
            soLuong--;
            printf("Xoa thanh cong!\n");
            return;
        }
    }
    printf("Khong tim thay!\n");
}

void sapXepTheoTongTien() {
    for (int i = 0; i < soLuong - 1; i++) {
        for (int j = i + 1; j < soLuong; j++) {
            if (ds[i].tongTien < ds[j].tongTien) {
                DonHang tmp = ds[i];
                ds[i] = ds[j];
                ds[j] = tmp;
            }
        }
    }
    printf("Sap xep thanh cong!\n");
}

void timKiemDonHang() {
    char ma[20];
    printf("Nhap ma don hang: ");
    scanf(" %[^\n]", ma);
    for (int i = 0; i < soLuong; i++) {
        if (strcmp(ds[i].maDH, ma) == 0) {
            printf("\nMa DH: %s\n", ds[i].maDH);
            printf("Khach hang: %s\n", ds[i].tenKH);
            printf("Ngay dat: %02d/%02d/%d\n", ds[i].ngayDat.ngay, ds[i].ngayDat.thang, ds[i].ngayDat.nam);
            printf("Tong tien: %.0lf\n", ds[i].tongTien);
            printf("Trang thai: %s\n", ds[i].trangThai);
            return;
        }
    }
    printf("Khong tim thay!\n");
}

void menu() {
    printf("\n");
    printf("================================\n");
    printf("     QUAN LY DON HANG\n");
    printf("================================\n");
    printf("1. Nhap don hang\n");
    printf("2. Hien thi danh sach\n");
    printf("3. Cap nhat trang thai\n");
    printf("4. Xoa don hang\n");
    printf("5. Sap xep theo tong tien\n");
    printf("6. Tim kiem don hang\n");
    printf("7. Thoat\n");
    printf("================================\n");
    printf("Chon: ");
}

int main() {
    int chon;
    do {
        menu();
        scanf("%d", &chon);
        getchar();
        switch (chon) {
            case 1: nhapDonHang(); break;
            case 2: hienThiDanhSach(); break;
            case 3: capNhatTrangThai(); break;
            case 4: xoaDonHang(); break;
            case 5: sapXepTheoTongTien(); hienThiDanhSach(); break;
            case 6: timKiemDonHang(); break;
            case 7: printf("Tam biet!\n"); break;
            default: printf("Chon lai!\n");
        }
    } while (chon != 7);
    return 0;
}
