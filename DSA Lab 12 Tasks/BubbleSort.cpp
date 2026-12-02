#include <iostream>
using namespace std;


void bubbleSort(int arr[], int n) {
    int comparisons = 0, swaps = 0;

    cout << "\nNormal Bubble Sort:\n";

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            comparisons++;

            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swaps++;
            }
        }

        cout << "Pass " << i + 1 << ": ";
        cout << "[";
        for (int k = 0; k < n; k++)
            cout << arr[k] << " ";
        cout << "]" << endl;
    }

    cout << "Comparisons: " << comparisons << endl;
    cout << "Swaps: " << swaps << endl;
}

void bubbleSortOptimized(int arr[], int n) {
    int comparisons = 0, swaps = 0;

    cout << "\nOptimized Bubble Sort:\n";

    for (int i = 0; i < n - 1; i++) {
        bool swapped = false;

        for (int j = 0; j < n - 1 - i; j++) {
            comparisons++;

            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swaps++;
                swapped = true;
            }
        }

        cout << "Pass " << i + 1 << ": ";
        cout << "[";
        for (int k = 0; k < n; k++)
            cout << arr[k] << " ";
        cout << "]" << endl;

        if (!swapped)
            break;
    }

    cout << "Comparisons: " << comparisons << endl;
    cout << "Swaps: " << swaps << endl;
}


int main() {

    int a1[] = { 6, 2, 4, 5, 1 };
    int b1[] = { 6, 2, 4, 5, 1 };

    int a2[] = { 1, 2, 4, 5, 6 };
    int b2[] = { 1, 2, 4, 5, 6 };

    int a3[] = { 6, 5, 4, 2, 1 };
    int b3[] = { 6, 5, 4, 2, 1 };

    int a4[] = { 4, -1, 4, 2, -1 };
    int b4[] = { 4, -1, 4, 2, -1 };

    int a5[] = { 7 };
    int b5[] = { 7 };

    int a6[1];
    int b6[1];

    cout << "\n--MIXED ORDER--\n";
    bubbleSort(a1, 5);
    bubbleSortOptimized(b1, 5);

    cout << "\n--ALREADY SORTED--\n";
    bubbleSort(a2, 5);
    bubbleSortOptimized(b2, 5);

    cout << "\n--REVERSE SORTED--\n";
    bubbleSort(a3, 5);
    bubbleSortOptimized(b3, 5);

    cout << "\n--REPEATED AND NEGATIVE--\n";
    bubbleSort(a4, 5);
    bubbleSortOptimized(b4, 5);

    cout << "\n--SINGLE ELEMENT--\n";
    bubbleSort(a5, 1);
    bubbleSortOptimized(b5, 1);

    cout << "\n--EMPTY ARRAY--\n";
    bubbleSort(a6, 0);
    bubbleSortOptimized(b6, 0);

    return 0;
}
