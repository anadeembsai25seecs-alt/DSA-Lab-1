#include <iostream>
using namespace std;

void insertionSort(int arr[], int n) {
    int comparisons = 0, shifts = 0;

    cout << "\nInsertion Sort:\n";

    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;

        while (j >= 0) {
            comparisons++;

            if (arr[j] > key) {
                arr[j + 1] = arr[j];
                shifts++;
                j--;
            }
            else {
                break;
            }
        }

        arr[j + 1] = key;

        cout << "After inserting " << key << ": ";
        for (int k = 0; k < n; k++)
            cout << arr[k] << " ";
        cout << endl;
    }

    cout << "Comparisons: " << comparisons << endl;
    cout << "Right shifts: " << shifts << endl;
}

int main() {

    int a1[] = { 6, 2, 4, 5, 1 };

    int a2[] = { 1, 2, 4, 5, 6 };

    int a3[] = { 6, 5, 4, 2, 1 };

    int a4[] = { 4, -1, 4, 2, -1 };

    int a5[] = { 7 };

    int a6[1];

    cout << "\nINSERION SORT:\n";
    cout << "\n--MIXED ORDER--\n";
    insertionSort(a1, 5);

    cout << "\n--ALREADY SORTED--\n";
    insertionSort(a2, 5);

    cout << "\n--REVERSE SORTED--\n";
    insertionSort(a3, 5);

    cout << "\n--REPEATED AND NEGATIVE--\n";
    insertionSort(a4, 5);

    cout << "\n--SINGLE ELEMENT--\n";
    insertionSort(a5, 1);

    cout << "\n--EMPTY ARRAY--\n";
    insertionSort(a6, 0);

    return 0;
}
