#include <stdio.h>

int find_max(const int a[], int n) {
    int max = a[0];

    for (int i = 1; i < n; i++) {
        if (a[i] > max) {
            max = a[i];
        }
    }

    return max;
}

int find_min(const int a[], int n, int *index) {
    int min = a[0];
    *index = 0;

    for (int i = 1; i < n; i++) {
        if (a[i] < min) {
            min = a[i];
            *index = i;
        }
    }

    return min;
}

double average(const int a[], int n) {
    int sum = 0;

    for (int i = 0; i < n; i++) {
        sum += a[i];
    }

    return (double)sum / n;
}

int count_passed(const int a[], int n) {
    int count = 0;

    for (int i = 0; i < n; i++) {
        if (a[i] >= 40) {
            count++;
        }
    }

    return count;
}

int main(void) {
    int marks[] = {56, 72, 38, 90, 41, 25, 67};
    int n = sizeof(marks) / sizeof(marks[0]);
    int index;

    printf("Max: %d\n", find_max(marks, n));
int min = find_min(marks, n, &index);
printf("Min: %d at index %d\n", min, index);
    printf("Average: %.2f\n", average(marks, n));
    printf("Passed: %d\n", count_passed(marks, n));

    return 0;
}
