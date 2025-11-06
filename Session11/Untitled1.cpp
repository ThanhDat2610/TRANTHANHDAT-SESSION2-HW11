#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main() {

    while (1) {
        int choice;
        int arr[100];
        int n;
        int currentIndex;
        printf("\n **********MENU*******");
        printf("\n 1. Nhap gia tri n phan tu");
        printf("\n 2.In gia tri cac phan tu cua mang");
        printf("\n 3.Tinh va in tong, trung binh cong cac phan cua mang");
        printf("\n 4. In ra gia tri lon nhat va nho nhat cua mang");
        printf("\n 5. Sap xep mang tang dan theo thuat toan bubble sort");
        printf("\n 6. Sap xep mang giam dan theo thuat toan selection sort");
        printf("\n 5. Sap xep mang tang dan theo thuat toan insertion sort");
        printf("\n Moi nhap lua chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("\n Nhap phan tu n: ");
                scanf("%d", &n);
                for (int i = 0; i < n; i++) {
                    printf("\n Nhap phan tu thu %d cua mang: ", i + 1);
                    scanf("%d", &arr[i]);
                    currentIndex++;
                }
                break;
            case 2:
                for (int i = 0; i < n; i++) {
                    printf("\n Phan tu thu %d cua mang: %d ", i+1 , arr[i]);
                }
                break;
            case 3:
                int sum;
                int tbc;
                for (int i = 0; i < n; i++) {
                    arr[i] += sum;
                }
                tbc= sum/n;
                printf("Tong va trung binh cong la: %d, %d", sum, tbc);
                break;
            case 4:
                int min;
                int max;
                for (int i = 0; i < n; i++) {
                    max = 0;
                    if (arr[i] > max) {
                        max = arr[i];
                    }
                   
                }
                for (int i = 0; i < n; i++) {
                    min=max;
                    if (arr[i] < min) {
                        min = arr[i];
                    }
                }
                printf("%d, %d", max, min);

                break;
            case 5:
                break;
            case 6:
                break;
            case 7:
                break;
            case 8:
                break;


        }

    };

    return 0;
}
