#include <iostream>
#include <vector>
#include <random>

// Insertion sort
void insertionSort(std::vector<int>& a) {
    int n = static_cast<int>(a.size());
    for (int i = 1; i < n; ++i) {
        int key = a[i];
        int j = i - 1;
        while (j >= 0 && a[j] > key) {
            a[j + 1] = a[j];
            --j;
        }
        a[j + 1] = key;
    }
}

void printArray(const std::vector<int>& a) {
    for (int value : a) std::cout << value << ' ';
    std::cout << '\n';
}

int main() {
    const int n = 10;
    std::mt19937 generator(std::random_device{}());
    std::uniform_int_distribution<int> distribution(1, 100);
    std::vector<int> randomData(n), worstData(n);
    for (int i = 0; i < n; ++i) {
        randomData[i] = distribution(generator);
        worstData[i] = n - i;
    }

    std::cout << "Random data before sorting: ";
    printArray(randomData);
    insertionSort(randomData);
    std::cout << "Random data after sorting:    ";
    printArray(randomData);

    std::cout << "Worst-case data before sorting: ";
    printArray(worstData);
    insertionSort(worstData);
    std::cout << "Worst-case data after sorting:    ";
    printArray(worstData);
    return 0;
}
