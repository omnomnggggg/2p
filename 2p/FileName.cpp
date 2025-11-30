#include <iostream>

double arrAvg(int arr[], int sz) {
    double sum = 0;
    for (int i = 0; i < sz; i++) {
        sum += arr[i];
    }
    return sum / sz;
}

int main() {
    setlocale(LC_ALL, "ru");
    const int MAX_SZ = 100;
    int arr[MAX_SZ];
    int sz;

    std::cout << "Размер: ";
    std::cin >> sz;

    if (sz <= 0 || sz > MAX_SZ) {
        std::cout << "Ошибка размера!" << std::endl;
        return 1;
    }

    std::cout << "Элементы: ";
    for (int i = 0; i < sz; i++) {
        std::cin >> arr[i];
    }

    double avg = arrAvg(arr, sz);
    std::cout << "Среднее: " << avg << std::endl;

    return 0;
}