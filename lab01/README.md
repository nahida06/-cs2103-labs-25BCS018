### 1. Insertion in an Array

In the worst case, `insert_at` moves all **n elements**. This happens when we insert a new element at the beginning of the array because all the other elements must move one step to the right.

### 2. Linear Search

Linear search is slow for 20,000 records because it checks each record one by one. If the data is sorted, we can use **binary search**, which is faster because it divides the data into two parts when searching.

### 3. Fixed-Size Arrays

When an array is full, we cannot add more elements. We can use a **linked list** with `malloc()` to get more memory when needed.

### 4. Passing Array Size

We pass `size` separately because C does not know the number of elements in an array inside a function. Using `sizeof(a)` inside the function gives the size of the pointer, not the whole array. That is why we pass `size` separately.
