#include <iostream>
using namespace std;


int quickComparisons = 0;

int partition(int arr[], int low, int high) {

    int pivot = arr[high];
    int i = low - 1;

    cout << "\nPartition started" << "\nlow = " << low << "\nhigh = " << high<< "\npivot = " << pivot << endl;

    for (int j = low; j < high; j++) {

        cout << "i = " << i << ", j = " << j << endl;

        quickComparisons++;

        if (arr[j] <= pivot) {
            i++;

            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }

    int temp = arr[i + 1];
    arr[i + 1] = arr[high];
    arr[high] = temp;

    int p = i + 1;

    cout << "Array after partition: ";

    for (int k = 0; k <= high; k++) {
        if (k == p)
            cout << "[" << arr[k] << "] ";
        else
            cout << arr[k] << " ";
    }

    cout << "\nPivot value: " << pivot;
    cout << "\nPivot index: " << p;
    cout << "\nLeft recursive range: "
        << low << " to " << p - 1;
    cout << "\nRight recursive range: "
        << p + 1 << " to " << high << endl;

    return p;
}

void quickSort(int arr[], int low, int high) {

    if (low < high) {

        int p = partition(arr, low, high);

        quickSort(arr, low, p - 1);

        quickSort(arr, p + 1, high);
    }
}
int main() {

    int a1[] = { 6, 2, 4, 5, 3 };
    int a2[] = { 1, 2, 3, 4, 5 };
    int a3[] = { 5, 4, 3, 2, 1 };
    int a4[] = { 3, 3, 3, 3, 3 };
    int a5[] = { 4, -1, 4, 2, -1 };
    int a6[] = { 7 };
    int a7[1]; 

    cout << "\nMIXED ARRAY\n";
    quickComparisons = 0;
    quickSort(a1, 0, 4);
    cout << "Comparisons: " << quickComparisons << endl;

    cout << "\nSORTED ARRAY\n";
    quickComparisons = 0;
    quickSort(a2, 0, 4);
    cout << "Comparisons: " << quickComparisons << endl;

    cout << "\nREVERSE SORTED ARRAY\n";
    quickComparisons = 0;
    quickSort(a3, 0, 4);
    cout << "Comparisons: " << quickComparisons << endl;

    cout << "\nREPEATED ELEMENTS\n";
    quickComparisons = 0;
    quickSort(a4, 0, 4);
    cout << "Comparisons: " << quickComparisons << endl;

    cout << "\nREPEATED AND NEGATIVE ELEMENTS\n";
    quickComparisons = 0;
    quickSort(a5, 0, 4);
    cout << "Comparisons: " << quickComparisons << endl;

    cout << "\nSINGLE ELEMENT\n";
    quickComparisons = 0;
    quickSort(a6, 0, 0);
    cout << "Comparisons: " << quickComparisons << endl;

    cout << "\nEMPTY ARRAY\n";
    quickComparisons = 0;
    quickSort(a7, 0, -1);
    cout << "Comparisons: " << quickComparisons << endl;

    return 0;
}