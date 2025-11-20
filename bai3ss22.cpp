#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
struct NgaySinh {
    int ngay;
    int thang;
    int nam;
};

struct SinhVien {
    char maSV[15];
    char hoTen[50];
    struct NgaySinh ngaysinh;
    char diaChi[100];
    char dienThoai[15];
};

struct SinhVien ds[100];
int n = 0;

void nhapMotSinhVien(struct SinhVien *sv) {
    printf("Nhap ma sinh vien: ");
    scanf("%s", sv->maSV);
    getchar();
    printf("Nhap ho va ten: ");
    fgets(sv->hoTen, 50, stdin);
    sv->hoTen[strcspn(sv->hoTen, "\n")] = 0;
    
    printf("Nhap ngay sinh (ngay thang nam): ");
    scanf("%d%d%d", &sv->ngaysinh.ngay, &sv->ngaysinh.thang, &sv->ngaysinh.nam);
    getchar();
    
    printf("Nhap dia chi: ");
    fgets(sv->diaChi, 100, stdin);
    sv->diaChi[strcspn(sv->diaChi, "\n")] = 0;
    
    printf("Nhap dien thoai: ");
    scanf("%s", sv->dienThoai);
}

void nhapDanhSach() {
    int k;
    printf("Nhap so luong sinh vien: ");
    scanf("%d", &k);
    for(int i = 0; i < k; i++) {
        printf("\n--- Sinh vien thu %d ---\n", i+1);
        nhapMotSinhVien(&ds[n]);
        n++;
    }
    printf("Da nhap xong!\n");
}

void hienThiDanhSach() {
    if(n == 0) {
        printf("Danh sach trong!\n");
        return;
    }
    printf("\n=== DANH SACH SINH VIEN (%d nguoi) ===\n", n);
    for(int i = 0; i < n; i++) {
        printf("%d. MSV: %s\n", i+1, ds[i].maSV);
        printf("   Ho ten: %s\n", ds[i].hoTen);
        printf("   Ngay sinh: %02d/%02d/%d\n", ds[i].ngaysinh.ngay, ds[i].ngaysinh.thang, ds[i].ngaysinh.nam);
        printf("   Dia chi: %s\n", ds[i].diaChi);
        printf("   Dien thoai: %s\n\n", ds[i].dienThoai);
    }
}

void themCuoi() {
    if(n >= 100) {
        printf("Danh sach day!\n");
        return;
    }
    printf("\n--- Them sinh vien moi ---\n");
    nhapMotSinhVien(&ds[n]);
    n++;
    printf("Da them thanh cong!\n");
}

void xoaTheoMa() {
    char ma[15];
    printf("Nhap ma sinh vien can xoa: ");
    scanf("%s", ma);
    int pos = -1;
    for(int i = 0; i < n; i++) {
        if(strcmp(ds[i].maSV, ma) == 0) {
            pos = i;
            break;
        }
    }
    if(pos == -1) {
        printf("Khong tim thay!\n");
        return;
    }
    for(int i = pos; i < n-1; i++) {
        ds[i] = ds[i+1];
    }
    n--;
    printf("Da xoa thanh cong!\n");
}

void capNhatTheoMa() {
    char ma[15];
    printf("Nhap ma sinh vien can cap nhat: ");
    scanf("%s", ma);
    for(int i = 0; i < n; i++) {
        if(strcmp(ds[i].maSV, ma) == 0) {
            printf("Nhap thong tin moi:\n");
            nhapMotSinhVien(&ds[i]);
            printf("Da cap nhat thanh cong!\n");
            return;
        }
    }
    printf("Khong tim thay sinh vien!\n");
}

void sapXepTheoTen() {
    for(int i = 0; i < n-1; i++) {
        for(int j = i+1; j < n; j++) {
            if(strcmp(ds[i].hoTen, ds[j].hoTen) > 0) {
                struct SinhVien tmp = ds[i];
                ds[i] = ds[j];
                ds[j] = tmp;
            }
        }
    }
    printf("Da sap xep theo ho ten (A-Z)!\n");
}

void timKiemTheoMa() {
    char ma[15];
    printf("Nhap ma sinh vien can tim: ");
    scanf("%s", ma);
    for(int i = 0; i < n; i++) {
        if(strcmp(ds[i].maSV, ma) == 0) {
            printf("Tim thay:\n");
            printf("MSV: %s\nHo ten: %s\nNgay sinh: %02d/%02d/%d\nDia chi: %s\nDien thoai: %s\n",
                   ds[i].maSV, ds[i].hoTen,
                   ds[i].ngaysinh.ngay, ds[i].ngaysinh.thang, ds[i].ngaysinh.nam,
                   ds[i].diaChi, ds[i].dienThoai);
            return;
        }
    }
    printf("Khong tim thay sinh vien!\n");
}

int main() {
    int chon;
    do {
        printf("\n========== QUAN LY SINH VIEN ==========\n");
        printf("1. Nhap danh sach sinh vien\n");
        printf("2. Hien thi danh sach\n");
        printf("3. Them sinh vien vao cuoi\n");
        printf("4. Xoa sinh vien theo ma\n");
        printf("5. Cap nhat sinh vien theo ma\n");
        printf("6. Sap xep theo ho ten (A-Z)\n");
        printf("7. Tim kiem sinh vien theo ma\n");
        printf("8. Thoat\n");
        printf("Chon chuc nang: ");
        scanf("%d", &chon);

        switch(chon) {
            case 1: nhapDanhSach(); break;
            case 2: hienThiDanhSach(); break;
            case 3: themCuoi(); break;
            case 4: xoaTheoMa(); break;
            case 5: capNhatTheoMa(); break;
            case 6: sapXepTheoTen(); break;
            case 7: timKiemTheoMa(); break;
            case 8: printf("Tam biet!\n"); break;
            default: printf("Sai chuc nang!\n");
        }
    } while(chon != 8);

    return 0;
}
