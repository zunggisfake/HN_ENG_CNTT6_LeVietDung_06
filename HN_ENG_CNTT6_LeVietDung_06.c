#include <stdio.h>

int main() {
    int position, value;
    int array[100];
    int size = 0;
    int choose;
    do {
        printf("=======================MENU======================\n");
        printf("1. Nhap so phan tu va gia tri cho mang\n");
        printf("2. In cac gia tri trong mang\n");
        printf("3. Dem so luong cac so hoan hao\n");
        printf("4. Tim gia tri nho thu 2 trong mang\n");
        printf("5. Them phan tu moi vao vi tri bat ky trong mang\n");
        printf("6. Xoa phan tu tai vi tri cu the\n");
        printf("7. Sap xep mang theo thu thu tang dan\n");
        printf("8. Tim kiem phan tu trong mang\n");
        printf("9. Sap xep lai toan bo mang sao cho toan bo so le dung truoc, so chan dung sau\n");
        printf("10. Kiem tra xem mang co phai mang tang dan hay khong\n");
        printf("11. Thoat chuong trinh\n");
        printf("Nhap lua chon cua ban:");
        scanf("%d", &choose);
        switch (choose) {
            case 1:
                printf("Nhap so luong phan tu: ");
                scanf("%d", &size);
                for (int i = 0; i < size; i++) {
                    printf("Phan tu thu %d:", i + 1);
                    scanf("%d", &array[i]);
                }
                break;
            case 2:
                for (int i = 0; i < size; i++) {
                    printf("array[%d] = %d\n", i , array[i]);
                }
                break;
            case 3:
                int flag = 0;
                for (int i = 0; i < size; i++) {
                    int dem = 0;
                    for (int j = 1; j < array[i]; j++) {
                        if (array[i] % j == 0) {
                            dem += j;
                        }
                    }
                    if (dem == array[i]) {
                        flag += 1;
                        printf("%d\n", array[i]);
                    }
                }
                if (flag == 0) {
                    printf("Khong co so hoan hao nao!\n");
                }else {
                    printf("Co %d so hoan hao\n", flag);
                }
                break;
            case 4:
                int min1 = array[0], min2 = array[0];
                for (int i = 1; i < size; i++) {
                    if (array[i] < min1) {
                        min2 = min1;
                        min1 = array[i];
                    }
                }
                printf("So nho thu 2 trong mang la: %d\n", min2);
                break;
            case 5:
                int checkValue = 0;
                printf("Nhap vi tri muon them phan tu:");
                scanf("%d", &position);
                printf("Nhap gia tri muon them:");
                scanf("%d", &value);
                for (int i = 0; i < size; i++) {
                    if (array[i] == value) {
                        checkValue++;
                    }
                }
                if (checkValue) {
                    printf("Gia tri trung trong mang, vui long nhap lai gia tri khac\n");
                    break;
                }else if (position > size || position < 0) {
                    printf("Vi tri khong hop le!\n");
                    break;
                }
                for (int i = size - 1; i >= position; i--) {
                    array[i + 1] = array[i];
                }
                array[position] = value;
                size++;
                printf("Them moi thanh cong!\n");
                break;
            case 6:
                printf("Nhap vi tri muon xoa:");
                scanf("%d", &position);
                if (position > size || position < 0) {
                    printf("Vi tri khong hop le!\n");
                    break;
                }
                for (int i = position; i < size; i++) {
                    array[i] = array[i + 1];
                }
                size--;
                printf("Xoa thanh cong!\n");
                break;
            case 7:
                for (int i = 0; i < size - 1; i++) {
                    for (int j = 0; j < size - i - 1; j++) {
                        if (array[j] > array[j + 1]) {
                            int temp = array[j];
                            array[j] = array[j + 1];
                            array[j + 1] = temp;
                        }
                    }
                }
                printf("Sap xep mang thanh cong!\n");
                break;
            case 8:
                int findValue;
                int check = 0;
                printf("Nhap vao phan tu ban muon tim:");
                scanf("%d", &findValue);
                for (int i = 0; i < size; i++) {
                    if (array[i] == findValue) {
                        printf("Phan tu ban can tim nam o vi tri array[%d]\n", i);
                        check++;
                    }
                }
                if (!check) {
                    printf("Khong tim thay phan tu %d trong mang\n", findValue);
                }
                break;
            case 9:
                for (int i = 0; i < size; i++) {
                    int oddIndex = i;
                    for (int j = i + 1; j < size; j++) {
                        if (array[j] % 2 != 0 ) {
                            oddIndex = j;
                        }
                    }
                    int temp = array[i];
                    array[i] = array[oddIndex];
                    array[oddIndex] = temp;
                }
                break;
            case 10:
                int checkArray = 0;
                for (int i = 0; i < size - 1; i++) {
                    if (array[i] > array[i + 1]) {
                        printf("Day khong phai mang tang dan\n");
                        checkArray++;
                        break;
                    }
                }
                if (!checkArray) {
                    printf("Day la mang tang dan\n");
                }
                break;
            case 11:
                printf("Thoat chuong trinh\n");
                break;
            default:
                printf("Lua chon khong hop le!");
        }
    } while (choose != 11);
}
