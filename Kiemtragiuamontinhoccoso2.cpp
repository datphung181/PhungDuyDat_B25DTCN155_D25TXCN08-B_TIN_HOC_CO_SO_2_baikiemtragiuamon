#include <stdio.h>
#include <math.h>

int isPrime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}


void nhapMang(int arr[], int *n) {
    printf("Nhap so luong phan tu: ");
    scanf("%d", n);
    for (int i = 0; i < *n; i++) {
        printf("Nhap phan tu arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }
}


void xuatMang(int arr[], int n) {
    printf("Mang: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}


int tongMang(int arr[], int n) {
    int tong = 0;
    for (int i = 0; i < n; i++) {
        tong += arr[i];
    }
    return tong;
}


void timMaxMin(int arr[], int n, int *max, int *min) {
    *max = *min = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > *max)
            *max = arr[i];
        if (arr[i] < *min)
            *min = arr[i];
    }
}


void inSoNguyenTo(int arr[], int n) {
    int found = 0;
    printf("Cac so nguyen to trong mang: ");
    for (int i = 0; i < n; i++) {
        if (isPrime(arr[i])) {
            printf("%d ", arr[i]);
            found = 1;
        }
    }
    if (!found)
        printf("Khong co so nguyen to nao trong mang.");
    printf("\n");
}


void sapXepGiamDan(int arr[], int n) {
    int temp;
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] < arr[j]) {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}

int main() {
    int arr[100], n = 0, choice;
    int daNhap = 0; 

    do {
       
	   	printf("\n+-----------------MENU------------------+\n");
        printf("|1. Nhap mang                           |\n");
        printf("|2. Hien thi mang                       |\n");
        printf("|3. Tinh tong cac phan tu trong mang    |\n");
        printf("|4. Tim phan tu lon nhat va nho nhat    |\n");
        printf("|5. Tim cac phan tu la so nguyen to     |\n");
        printf("|6. Sap xep mang giam dan               |\n");
        printf("|7. Thoat                               |\n");
        printf("+---------------------------------------+\n");
        printf("Chon chuc nang: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                nhapMang(arr, &n);
                daNhap = 1;
                break;
            case 2:
                if (daNhap)
                    xuatMang(arr, n);
                else
                    printf("Vui long nhap mang truoc!\n");
                break;
            case 3:
                if (daNhap)
                    printf("Tong cac phan tu = %d\n", tongMang(arr, n));
                else
                    printf("Vui long nhap mang truoc!\n");
                break;
            case 4:
                if (daNhap) {
                    int max, min;
                    timMaxMin(arr, n, &max, &min);
                    printf("Phan tu lon nhat: %d\n", max);
                    printf("Phan tu nho nhat: %d\n", min);
                } else
                    printf("Vui long nhap mang truoc!\n");
                break;
            case 5:
                if (daNhap)
                    inSoNguyenTo(arr, n);
                else
                    printf("Vui long nhap mang truoc!\n");
                break;
            case 6:
                if (daNhap) {
                    sapXepGiamDan(arr, n);
                    printf("Mang da duoc sap xep giam dan.\n");
                } else
                    printf("Vui long nhap mang truoc!\n");
                break;
            case 7:
                printf("Tam biet!\n");
                break;
            default:
                printf("Lua chon khong hop le. Moi chon lai.\n");
        }
    } while (choice != 7);

    return 0;
}

