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

void reverse(int* arr, int size) {
    for (int i = 0; i < size / 2; i++) {
        int temp = arr[i];
        arr[i] = arr[size - 1 - i];
        arr[size - 1 - i] = temp;
    }
}

int main(int argc, char** argv) {
    (void)argc;
    (void)argv;
    // У меня часто отваливается кодировка, поэтому я задаю локаль
    setlocale(LC_ALL, "ru_RU.UTF-8");

    int arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    int size = 9;

    std::cout << "До функции reverse: ";
    print(arr, size);
    reverse(arr, size);
    std::cout << "После функции reverse: ";
    print(arr, size);

    return 0;
}
