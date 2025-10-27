#include <stdio.h>

int laNamNhuan(int nam) {
    return (nam % 4 == 0 && nam % 100 != 0) || (nam % 400 == 0);
}

int ngayHopLe(int ngay, int thang, int nam) {
    if (thang < 1 || thang > 12 || nam < 1) return 0;

    int ngayTrongThang;
    switch (thang) {
        case 1: case 3: case 5: case 7: case 8: case 10: case 12:
            ngayTrongThang = 31;
            break;
        case 4: case 6: case 9: case 11:
            ngayTrongThang = 30;
            break;
        case 2:
            ngayTrongThang = laNamNhuan(nam) ? 29 : 28;
            break;
        default:
            return 0;
    }

    return (ngay >= 1 && ngay <= ngayTrongThang);
}

int main() {
    int ngay, thang, nam;

    printf("Nhap ngay: ");
    scanf("%d", &ngay);
    printf("Nhap thang: ");
    scanf("%d", &thang);
    printf("Nhap nam: ");
    scanf("%d", &nam);

    if (ngayHopLe(ngay, thang, nam)) {
        printf("Ngay thang nam hop le\n");
    } else {
        printf("Ngay thang nam khong hop le\n");
    }

    return 0;
}