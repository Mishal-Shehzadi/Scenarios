
#include <iostream>
using namespace std;

int partition(int a[], int lb, int ub) {
    int pivot = a[lb];
    int start = lb;
    int end = ub;

    while (start < end) {

        while (a[start] <= pivot && start < ub) {
            start++;
        }

        while (a[end] > pivot) {
            end--;
        }

        if (start < end) {
            swap(a[start], a[end]);
        }
    }

    swap(a[lb], a[end]);
    return end;
}

void quickSort(int a[], int lb, int ub) {

    if (lb < ub) {
        int loc = partition(a, lb, ub);

        quickSort(a, lb, loc - 1);
        quickSort(a, loc + 1, ub);
    }
}

int main() {

    int a[] = { 45, 23, 67, 12, 89, 34, 10 };

    int n = sizeof(a) / sizeof(a[0]);

    cout << "Before Sorting: ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }

    quickSort(a, 0, n - 1);

    cout << "\nAfter Sorting: ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }

    return 0;
}
    