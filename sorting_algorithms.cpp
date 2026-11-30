#include <iostream>
#include <vector>
#include <algorithm>

// Bubble sort
void bubbleSort(std::vector<int>& a) {
    int n = static_cast<int>(a.size());
    for (int i = 0; i < n - 1; ++i) {
        for (int j = 0; j < n - i - 1; ++j) {
            if (a[j] > a[j + 1]) {
                std::swap(a[j], a[j + 1]);
            }
        }
    }
}

// Selection sort
void selectionSort(std::vector<int>& a) {
    int n = static_cast<int>(a.size());
    for (int i = 0; i < n - 1; ++i) {
        int minIndex = i;
        for (int j = i + 1; j < n; ++j) {
            if (a[j] < a[minIndex]) {
                minIndex = j;
            }
        }
        if (minIndex != i) {
            std::swap(a[i], a[minIndex]);
        }
    }
}

void printArray(const std::vector<int>& a) {
    for (int value : a) {
        std::cout << value << ' ';
    }
    std::cout << '\n';
}

int main() {
    std::vector<int> original = {64, 25, 12, 22, 11, 90, 25, -3};
    auto a = original;
    auto b = original;

    std::cout << "Array before sorting: ";
    printArray(original);
    bubbleSort(a);
    std::cout << "Bubble sort: ";
    printArray(a);
    selectionSort(b);
    std::cout << "Selection sort: ";
    printArray(b);
    return 0;
}
