#include <iostream>
using namespace std;

int partition(int arr[], int low, int high) {

    int i = low - 1;

    int mid = (low + high) / 2;

    if (arr[mid] < arr[low])
        swap(arr[mid], arr[low]);

    if (arr[mid] > arr[high])
        swap(arr[mid], arr[high]);

    int pivot = arr[mid];

    // Move pivot to high
    swap(arr[mid], arr[high]);

    for (int j = low; j < high; j++) {
        if (arr[j] < pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }

    swap(arr[i + 1], arr[high]);

    return i + 1;
}

void quickSort(int arr[], int low, int high) {
    if (low < high) {

        int p = partition(arr, low, high);

        quickSort(arr, low, p - 1);
        quickSort(arr, p + 1, high);
    }
}

int main() {

    int arr[] = {5, 2, 8, 1, 3};
    int n = 5;

    quickSort(arr, 0, n - 1);

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}