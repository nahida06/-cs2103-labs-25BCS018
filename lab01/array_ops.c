#include <stdio.h>

#define CAPACITY 10

int insert_at(int a[], int size, int index, int value) {
    if (size >= CAPACITY) {
        printf("Error: array is full\n");
        return size;
    }

    if (index < 0 || index > size) {
        printf("Error: invalid index\n");
        return size;
    }

    for (int i = size; i > index; i--) {
        a[i] = a[i - 1];
    }

    a[index] = value;
    return size + 1;
}

int delete_at(int a[], int size, int index) {
    if (index < 0 || index >= size) {
        printf("Error: invalid index\n");
        return size;
    }

    for (int i = index; i < size - 1; i++) {
        a[i] = a[i + 1];
    }

    return size - 1;
}

int linear_search(const int a[], int size, int key) {
    for (int i = 0; i < size; i++) {
        if (a[i] == key) {
            return i;
        }
    }

    return -1;
}

void reverse(int a[], int size) {
    int start = 0;
    int end = size - 1;

    while (start < end) {
        int temp = a[start];
        a[start] = a[end];
        a[end] = temp;

        start++;
        end--;
    }
}

void print_array(const int a[], int size) {
    printf("[");

    for (int i = 0; i < size; i++) {
        printf("%d", a[i]);

        if (i < size - 1) {
            printf(", ");
        }
    }

    printf("]\n");
}

int main(void) {
    int data[CAPACITY];
    int size = 0;

    size = insert_at(data, size, 0, 10);
    size = insert_at(data, size, 1, 20);
    size = insert_at(data, size, 2, 30);
    size = insert_at(data, size, 1, 15);

    print_array(data, size);

    size = delete_at(data, size, 2);
    print_array(data, size);

    printf("Search 30: %d\n", linear_search(data, size, 30));
    printf("Search 99: %d\n", linear_search(data, size, 99));

    reverse(data, size);
    print_array(data, size);

    size = insert_at(data, size, 7, 50);
    print_array(data, size);

    return 0;
}
