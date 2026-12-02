#include <iostream>
using namespace std;


void selectionSort(int arr[], int n) {
    int comparisons = 0, swaps = 0;

    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;

        for (int j = i + 1; j < n; j++) {
            comparisons++;

            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }

        if (minIndex != i) {
            int temp = arr[i];
            arr[i] = arr[minIndex];
            arr[minIndex] = temp;
            swaps++;
        }

        cout << "Pass " << i + 1 << ": ";
        for (int k = 0; k < n; k++)
            cout << arr[k] << " ";
        cout << endl;
    }

    cout << "Comparisons: " << comparisons << endl;
    cout << "Swaps: " << swaps << endl;
}

int main() {

    int a1[] = { 6, 2, 4, 5, 1 };

    int a2[] = { 1, 2, 4, 5, 6 };

    int a3[] = { 6, 5, 4, 2, 1 };
   
    int a4[] = { 4, -1, 4, 2, -1 };
   
    int a5[] = { 7 };
   
    int a6[1];
   
    cout << "\nSELECTION SORT:\n";
    cout << "\n--MIXED ORDER--\n";
    selectionSort(a1, 5);

    cout << "\n--ALREADY SORTED--\n";
    selectionSort(a2, 5);
   
    cout << "\n--REVERSE SORTED--\n";
    selectionSort(a3, 5);
  
    cout << "\n--REPEATED AND NEGATIVE--\n";
    selectionSort(a4, 5);
  
    cout << "\n--SINGLE ELEMENT--\n";
    selectionSort(a5, 1);
  
    cout << "\n--EMPTY ARRAY--\n";
    selectionSort(a6, 0);
   
    return 0;
}