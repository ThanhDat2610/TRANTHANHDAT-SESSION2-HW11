#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main() {

    while (1) {

        int sum=0;
        int choice , sortChoice;
        int arr[100];
        int min=arr[0];
        int max=arr[0];
        int n, temp;
        int currentIndex=0;
        printf("\n **********MENU*******");
        printf("\n 1. Nhap gia tri n phan tu");
        printf("\n 2.In gia tri cac phan tu cua mang");
        printf("\n 3.Tinh va in tong, trung binh cong cac phan cua mang");
        printf("\n 4. In ra gia tri lon nhat va nho nhat cua mang");
        printf("\n 5. Sap xep mang: ");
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

                int tbc;
                for (int i = 0; i < n; i++) {
                    sum += arr[i];
                }
                tbc= sum/n;
                printf("Tong va trung binh cong la: %d, %d", sum, tbc);
                break;
            case 4:

                for (int i = 0; i < n; i++) {
                    if (arr[i] > max) {
                        max = arr[i];
                    }
                    if (arr[i] < min) {
                        min = arr[i];
                    }
                }

                printf("%d, %d", max, min);

                break;
            case 5:
                printf("\n 1.Tang dan theo thuat toan bubble sort");
                printf("\n 2.Giam dan theo thuat toan selection sort");
                printf("\n 3.Tang dan theo thuat toan insertion sort");
                printf("\n Moi nhap lua chon: ");
                scanf("%d", &sortChoice);
                switch (sortChoice) {
                    case 1:
                        printf("%d", n);
                        for (int i = 0; i < n-1; i++) {
                            for (int j = 0; j < n-1-i; j++) {
                                if (arr[j] > arr[j+1]) {
                                    temp=arr[j];
                                    arr[j]=arr[j+1];
                                    arr[j+1]=temp;
                                }
                            }
                        }
                        printf("Ban da nhap thanh cong");
                        break;
                    case 2:
                        for (int i = 0; i < n-1; i++) {
                            int minIndex=i;
                            for (int j = i+1; j < n; j++) {
                                if (arr[j] < arr[minIndex]) {
                                    minIndex=j;
                                }

                            }
                            temp=arr[i];
                            arr[i]=arr[minIndex];
                            arr[minIndex]=temp;
                        }
                        printf("Ban da nhap thanh cong");
                        break;
                    case 3:
                        for (int i = 0; i < n; i++) {
                            int key = arr[i];
                            int j=i-1;
                            while (j>=0&&arr[j]>key) {
                                arr[j+1]=arr[j];
                                j--;
                            }
                            arr[j+1]=key;
                        }
                        break;
                }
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