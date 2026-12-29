/******************************************************************************
 * @file stats.h
 * @brief Khai bao cac ham thong ke va sap xep mang du lieu unsigned char.
 ******************************************************************************/
#ifndef __STATS_H__
#define __STATS_H__

/**
 * @brief In cac gia tri thong ke (minimum, maximum, mean, median) cua mang.
 *
 * @param array Con tro toi mang du lieu unsigned char
 * @param length So luong phan tu cua mang
 */
void print_statistics(unsigned char *array, unsigned int length);

/**
 * @brief In toan bo mang ra man hinh (8 phan tu moi dong).
 *
 * @param array Con tro toi mang du lieu unsigned char
 * @param length So luong phan tu cua mang
 */
void print_array(unsigned char *array, unsigned int length);

/**
 * @brief Tim gia tri trung vi (median) cua mang (lam tron xuong so nguyen).
 *
 * @param array Con tro toi mang du lieu unsigned char
 * @param length So luong phan tu cua mang
 * @return Gia tri median (unsigned char)
 */
unsigned char find_median(unsigned char *array, unsigned int length);

/**
 * @brief Tinh gia tri trung binh (mean) cua mang (lam tron xuong so nguyen).
 *
 * @param array Con tro toi mang du lieu unsigned char
 * @param length So luong phan tu cua mang
 * @return Gia tri mean (unsigned char)
 */
unsigned char find_mean(unsigned char *array, unsigned int length);

/**
 * @brief Tim gia tri lon nhat (maximum) trong mang.
 *
 * @param array Con tro toi mang du lieu unsigned char
 * @param length So luong phan tu cua mang
 * @return Gia tri lon nhat (unsigned char)
 */
unsigned char find_maximum(unsigned char *array, unsigned int length);

/**
 * @brief Tim gia tri nho nhat (minimum) trong mang.
 *
 * @param array Con tro toi mang du lieu unsigned char
 * @param length So luong phan tu cua mang
 * @return Gia tri nho nhat (unsigned char)
 */
unsigned char find_minimum(unsigned char *array, unsigned int length);

/**
 * @brief Sap xep mang theo thu tu giam dan (tu lon den be).
 *
 * @param array Con tro toi mang du lieu unsigned char
 * @param length So luong phan tu cua mang
 */
void sort_array(unsigned char *array, unsigned int length);

#endif /* __STATS_H__ */