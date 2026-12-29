/******************************************************************************
 * @file stats.c
 * @brief Cai dat ung dung phan tich thong ke va sap xep mang.
 ******************************************************************************/

#include <stdio.h>
#include "stats.h"

/* Kich thuoc mang du lieu */
#define SIZE (40)

/* So luong phan tu toi da co the doc tu file */
#define MAX_SIZE (100)

int main(void) {
    FILE *fp = fopen("data.txt", "r");
    if (fp == NULL) {
        perror("Loi: Khong the mo file data.txt");
        return 1;
    }

    unsigned char test[MAX_SIZE];
    unsigned int count = 0;
    unsigned int temp;

    /* Doc tung so nguyen khong dau, tu dong bo qua khoang trang va dau phay */
    while (count < MAX_SIZE && fscanf(fp, "%u ,", &temp) == 1) {
        if (temp > 255) {
            fprintf(stderr, "Canh bao: Gia tri %u vuot qua gioi han unsigned char (0-255)\n", temp);
        }
        test[count] = (unsigned char)temp;
        count++;
    }
    fclose(fp);

    if (count == 0) {
        printf("File data.txt rong hoac khong co du lieu hop le!\n");
        return 1;
    }

    printf("Array before sorting:\n\n");
    print_array(test, count);

    sort_array(test, count);

    printf("\nArray after sorting:\n\n");
    print_array(test, count);

    print_statistics(test, count);

    return 0;
}

void print_statistics(unsigned char *array, unsigned int length) {
    printf("\nThe minimum is: %u\n", find_minimum(array, length));
    printf("\nThe maximum is: %u\n", find_maximum(array, length));
    printf("\nThe mean is: %u\n", find_mean(array, length));
    printf("\nThe median is: %u\n", find_median(array, length));
}

void print_array(unsigned char *array, unsigned int length) {
    for (unsigned int i = 0; i < length; i++) {
        printf("%-5u", array[i]);
        if ((i + 1) % 8 == 0 || i == length - 1) {
            printf("\n");
        }
    }
}

unsigned char find_median(unsigned char *array, unsigned int length) {
    if (length == 0) {
        return 0;
    }

    /* Tao ban sao cuc bo de khong lam thay doi mang goc neu mang chua sap xep */
    unsigned char temp[length];
    for (unsigned int i = 0; i < length; i++) {
        temp[i] = array[i];
    }
    sort_array(temp, length);

    if (length % 2 == 0) {
        /* Neu so phan tu chan: trung binh cong 2 phan tu o giua (tu dong lam tron xuong) */
        unsigned int sum_mid = temp[(length / 2) - 1] + temp[length / 2];
        return (unsigned char)(sum_mid / 2);
    } else {
        /* Neu so phan tu le: phan tu chinh giua */
        return temp[length / 2];
    }
}

unsigned char find_mean(unsigned char *array, unsigned int length) {
    if (length == 0) {
        return 0;
    }

    /* Phai dung unsigned int cho bien sum de tranh tran so (overflow) kieu unsigned char */
    unsigned int sum = 0;
    for (unsigned int i = 0; i < length; i++) {
        sum += array[i];
    }

    /* Phep chia so nguyen trong C tu dong lam tron xuong (floor) */
    return (unsigned char)(sum / length);
}

unsigned char find_maximum(unsigned char *array, unsigned int length) {
    if (length == 0) {
        return 0;
    }

    unsigned char max = array[0];
    for (unsigned int i = 1; i < length; i++) {
        if (array[i] > max) {
            max = array[i];
        }
    }
    return max;
}

unsigned char find_minimum(unsigned char *array, unsigned int length) {
    if (length == 0) {
        return 0;
    }

    unsigned char min = array[0];
    for (unsigned int i = 1; i < length; i++) {
        if (array[i] < min) {
            min = array[i];
        }
    }
    return min;
}

void sort_array(unsigned char *array, unsigned int length) {
    /* Thuat toan Bubble Sort sap xep giam dan (tu lon den be) */
    for (unsigned int i = 0; i < length - 1; i++) {
        for (unsigned int j = 0; j < length - i - 1; j++) {
            if (array[j] < array[j + 1]) {
                unsigned char temp = array[j];
                array[j] = array[j + 1];
                array[j + 1] = temp;
            }
        }
    }
}