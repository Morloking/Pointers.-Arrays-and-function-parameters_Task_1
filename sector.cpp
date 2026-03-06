#include <iostream>

void print(int* arr, size_t size) {
    for (size_t i = 0; i < size;++i) std::cout << arr[i] << " ";
    std::cout << "\n";
}

int main() {
    int arr1[3]{ 1,5,2 };
    int arr2[8]{ 5,2,7,1,8,9,99,3 };
    int arr3[5]{ 16,52,33,44,92 };
    print(arr1, 3);
    print(arr2, 8);
    print(arr3, 5);
}