#include <stdlib.h>
#include "arrays.h"

Product* create_slice(const Product* products, int size, int* new_size)
{
    Product* new_array = NULL;
    Product* temp;
    double sum = 0;
    int start = 0;

    *new_size = 0;

    for (int i = 0; i < size; i++) {

        if (start == 0 && products[i].price > 1000) {
            start = 1;
        }

        if (start == 1) {

            temp = (Product*)realloc(new_array, (*new_size + 1) * sizeof(Product));

            if (temp == NULL) {
                free(new_array);
                *new_size = 0;
                return NULL;
            }

            new_array = temp;
            new_array[*new_size] = products[i];

            sum += products[i].price;
            (*new_size)++;

            if (sum > 10000) {
                break;
            }
        }
    }

    return new_array;
}