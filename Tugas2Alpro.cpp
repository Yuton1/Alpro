#include <iostream>
using namespace std;
void selectionSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }
        int temp = arr[i];
        arr[i] = arr[minIndex];
        arr[minIndex] = temp;
    }
}

void insertionSort(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int data[] = {70, 60, 50, 40, 30, 20, 25};
    int n = sizeof(data) / sizeof(data[0]);

    cout << "Data Awal: ";
    printArray(data, n);

    int dataSelection[7] = {70, 60, 50, 40, 30, 20, 25};
    selectionSort(dataSelection, n);
    cout << "\nHasil Selection Sort: ";
    printArray(dataSelection, n);

    int dataInsertion[7] = {70, 60, 50, 40, 30, 20, 25};
    insertionSort(dataInsertion, n);
    cout << "Hasil Insertion Sort: ";
    printArray(dataInsertion, n);

    return 0;
}
