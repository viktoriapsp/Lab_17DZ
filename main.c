#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include "arrays.h"

int main()
{
    setlocale(LC_ALL, "RUS");

    int size;
    int new_size;

    Product* products;
    Product* new_array;

    printf("Введите количество товаров: ");

    if (scanf("%d", &size) != 1 || size <= 0) {
        printf("Некорректное количество товаров\n");
        return 1;
    }

    products = (Product*)malloc(size * sizeof(Product));

    if (products == NULL) {
        printf("Ошибка выделения памяти\n");
        return 1;
    }

    for (int i = 0; i < size; i++) {

        printf("\nВведите название товара: ");

        if (scanf("%49s", products[i].name) != 1) {
            printf("Ошибка ввода названия\n");
            free(products);
            return 1;
        }

        printf("Введите цену товара: ");

        if (scanf("%lf", &products[i].price) != 1 || products[i].price < 0) {
            printf("Некорректная цена\n");
            free(products);
            return 1;
        }
    }

    new_array = create_slice(products, size, &new_size);

    if (new_array == NULL) {
        printf("\nПодходящие товары не найдены или не удалось выделить память\n");
    }
    else {
        printf("\nНовый массив товаров:\n");

        for (int i = 0; i < new_size; i++) {
            printf("%s - %.2lf руб.\n",
                new_array[i].name, new_array[i].price);
        }

        free(new_array);
    }

    free(products);

    return 0;
}