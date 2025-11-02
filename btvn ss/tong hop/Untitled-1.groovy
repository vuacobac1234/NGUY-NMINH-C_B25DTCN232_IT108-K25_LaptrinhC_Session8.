#include <stdio.h>
#define MAX 5

int main() {
    int a[MAX], n = 0, chon;

    do {
        printf("\n——————————————— Quản lý danh sách số nguyên ———————————————\n");
        printf("1. Thêm phần tử vào vị trí bất kỳ\n");
        printf("2. Xóa phần tử ở vị trí bất kỳ\n");
        printf("3. Cập nhật giá trị tại vị trí bất kỳ\n");
        printf("4. Tìm kiếm phần tử trong mảng\n");
        printf("5. Hiển thị mảng\n");
        printf("6. Thoát chương trình\n");
        printf("Chọn thao tác (1-6): ");
        scanf("%d", &chon);

        switch (chon) {
            case 1: {
                if (n >= MAX) {
                    printf("Mảng đã đủ 5 phần tử.\n");
                    break;
                }
                int pos, x;
                printf("Nhập vị trí (0-%d): ", n);
                scanf("%d", &pos);
                if (pos < 0 || pos > n) {
                    printf("Vị trí không hợp lệ.\n");
                    break;
                }
                printf("Nhập giá trị: ");
                scanf("%d", &x);
                for (int i = n; i > pos; i--)
                    a[i] = a[i - 1];
                a[pos] = x;
                n++;
                break;
            }

            case 2: {
                if (n == 0) {
                    printf("Mảng rỗng.\n");
                    break;
                }
                int pos;
                printf("Nhập vị trí (0-%d): ", n - 1);
                scanf("%d", &pos);
                if (pos < 0 || pos >= n) {
                    printf("Vị trí không hợp lệ.\n");
                    break;
                }
                for (int i = pos; i < n - 1; i++)
                    a[i] = a[i + 1];
                n--;
                break;
            }

            case 3: {
                int pos, x;
                printf("Nhập vị trí (0-%d): ", n - 1);
                scanf("%d", &pos);
                if (pos < 0 || pos >= n) {
                    printf("Vị trí không hợp lệ.\n");
                    break;
                }
                printf("Nhập giá trị mới: ");
                scanf("%d", &x);
                a[pos] = x;
                break;
            }

            case 4: {
                int x, found = 0;
                printf("Nhập giá trị cần tìm: ");
                scanf("%d", &x);
                for (int i = 0; i < n; i++) {
                    if (a[i] == x) {
                        printf("Tìm thấy tại vị trí %d\n", i);
                        found = 1;
                    }
                }
                if (!found)
                    printf("Không tìm thấy.\n");
                break;
            }

            case 5: {
                printf("Mảng: ");
                for (int i = 0; i < n; i++)
                    printf("%d ", a[i]);
                printf("\n");
                break;
            }

            case 6:
                printf("Thoát chương trình.\n");
                break;

            default:
                printf("Lựa chọn không hợp lệ.\n");
        }
    } while (chon != 6);

    return 0;
}