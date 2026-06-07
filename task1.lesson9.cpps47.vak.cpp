#include <clocale>
#include <iostream>

void print(int* arr, int size) {
    for (int i = 0; i < size; i++) {
        std::cout << arr[i];
        if (i + 1 < size) {
            std::cout << " ";
        }
    }
    std::cout << std::endl;
}

int main(int argc, char** argv) {
    (void)argc;
    (void)argv;
    // У меня часто отваливается кодировка, поэтому я задаю локаль
    setlocale(LC_ALL, "ru_RU.UTF-8");

    int arr1[] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    int arr2[] = {6, 5, 4, 8};
    int arr3[] = {1, 4, 3, 7, 5};

    print(arr1, 9);
    print(arr2, 4);
    print(arr3, 5);

    return 0;
}
