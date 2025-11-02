#include <stdio.h>

int main() {
    int arr[100];   
    int n = 0;     
    int choice;     

    do {
        printf("\n===== Quan ly danh sach so nguyen =====\n");
        printf("1. Them phan tu vao vi tri bat ky\n");
        printf("2. Xoa phan tu o vi tri bat ky\n");
        printf("3. Cap nhat gia tri tai vi tri bat ky\n");
        printf("4. Tim kiem phan tu trong mang\n");
        printf("5. Hien thi mang\n");
        printf("0. Thoat chuong trinh\n");
        printf("=======================================\n");
        printf("Nhap lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: {
                int pos, value;
                printf("Nhap vi tri muon them (0 -> %d): ", n);
                scanf("%d", &pos);
                if (pos < 0 || pos > n) {
                    printf("Vi tri khong hop le!\n");
                } else {
                    printf("Nhap gia tri can them: ");
                    scanf("%d", &value);
                    for (int i = n; i > pos; i--) {
                        arr[i] = arr[i - 1]; // Dời phần tử sang phải
                    }
                    arr[pos] = value;
                    n++;
                    printf("Da them thanh cong!\n");
                }
                break;
            }

            case 2: {
                int pos;
                printf("Nhap vi tri muon xoa (0 -> %d): ", n - 1);
                scanf("%d", &pos);
                if (pos < 0 || pos >= n) {
                    printf("Vi tri khong hop le!\n");
                } else {
                    for (int i = pos; i < n - 1; i++) {
                        arr[i] = arr[i + 1]; // Dời phần tử sang trái
                    }
                    n--;
                    printf("Da xoa thanh cong!\n");
                }
                break;
            }

            case 3: {
                int pos, value;
                printf("Nhap vi tri muon cap nhat (0 -> %d): ", n - 1);
                scanf("%d", &pos);
                if (pos < 0 || pos >= n) {
                    printf("Vi tri khong hop le!\n");
                } else {
                    printf("Nhap gia tri moi: ");
                    scanf("%d", &value);
                    arr[pos] = value;
                    printf("Da cap nhat thanh cong!\n");
                }
                break;
            }

            case 4: {
                int value, found = 0;
                printf("Nhap gia tri can tim: ");
                scanf("%d", &value);
                for (int i = 0; i < n; i++) {
                    if (arr[i] == value) {
                        printf("Tim thay tai vi tri %d\n", i);
                        found = 1;
                    }
                }
                if (!found) {
                    printf("Khong tim thay gia tri trong mang!\n");
                }
                break;
            }

            case 5: {
                if (n == 0) {
                    printf("Mang rong!\n");
                } else {
                    printf("Mang hien tai: ");
                    for (int i = 0; i < n; i++) {
                        printf("%d ", arr[i]);
                    }
                    printf("\n");
                }
                break;
            }

            case 0:
                printf("Thoat chuong trinh.\n");
                break;

            default:
                printf("Lua chon khong hop le! Vui long nhap lai.\n");
        }

    } while (choice != 0);

    return 0;
}
