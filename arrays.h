#ifndef ARRAYS_H
#define ARRAYS_H

typedef struct {
    char name[50];
    double price;
} Product;

Product* create_slice(const Product* products, int size, int* new_size);

#endif