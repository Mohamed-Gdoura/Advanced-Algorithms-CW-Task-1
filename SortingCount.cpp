#include <iostream>
#include <random>   // for random number generation
using namespace std;

// Bubble Sort with comparison count
int bubble_sort_count(int arr[], int n) {
    int comparisons = 0;
    bool swapped;
    for (int i = 0; i < n - 1; i++) {
        swapped = false;
        for (int j = 0; j < n - i - 1; j++) {
            comparisons++;
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
                swapped = true;
            }
        }
        if (!swapped) break;
    }
    return comparisons;
}

// Selection Sort with comparison count
int selection_sort_count(int arr[], int n) {
    int comparisons = 0;
    for (int i = 0; i < n - 1; i++) {
        int min_idx = i;
        for (int j = i + 1; j < n; j++) {
            comparisons++;
            if (arr[j] < arr[min_idx]) {
                min_idx = j;
            }
        }
        if (min_idx != i) {
            swap(arr[min_idx], arr[i]);
        }
    }
    return comparisons;
}

// Insertion Sort with comparison count
int insertion_sort_count(int arr[], int n) {
    int comparisons = 0;
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0) {
            comparisons++;
            if (arr[j] > key) {
                arr[j + 1] = arr[j];
                j--;
            } else {
                break;
            }
        }
        arr[j + 1] = key;
    }
    return comparisons;
}

// Helper function to print an array
void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int sizes[] = {1, 5, 10, 15, 20, 25, 30};
    int numTests = 7;

    // Random number generator setup
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<> dist(0, 100); // random numbers between 0 and 100

    // === RANDOM ARRAYS ===
    cout << "=== RANDOM ARRAYS ===" << endl;
    for (int t = 0; t < numTests; t++) {
        int n = sizes[t];
        int arr[n];
        for (int i = 0; i < n; i++) {
            arr[i] = dist(gen);
        }

        cout << "\nArray size: " << n << endl;
        cout << "Original array: ";
        printArray(arr, n);

        int arr1[n], arr2[n], arr3[n];
        for (int i = 0; i < n; i++) {
            arr1[i] = arr[i];
            arr2[i] = arr[i];
            arr3[i] = arr[i];
        }

        int bubbleComparisons = bubble_sort_count(arr1, n);
        cout << "Bubble Sort result: ";
        printArray(arr1, n);
        cout << "Comparisons: " << bubbleComparisons << endl << endl;

        int selectionComparisons = selection_sort_count(arr2, n);
        cout << "Selection Sort result: ";
        printArray(arr2, n);
        cout << "Comparisons: " << selectionComparisons << endl << endl;

        int insertionComparisons = insertion_sort_count(arr3, n);
        cout << "Insertion Sort result: ";
        printArray(arr3, n);
        cout << "Comparisons: " << insertionComparisons << endl;

        cout << "----------------------------------------" << endl;
    }

    // === SORTED ARRAYS ===
    cout << "\n=== SORTED ARRAYS ===" << endl;
    for (int t = 0; t < numTests; t++) {
        int n = sizes[t];
        int arr[n];
        for (int i = 0; i < n; i++) {
            arr[i] = i; // already sorted
        }

        cout << "\nArray size: " << n << endl;
        cout << "Original array: ";
        printArray(arr, n);

        int arr1[n], arr2[n], arr3[n];
        for (int i = 0; i < n; i++) {
            arr1[i] = arr[i];
            arr2[i] = arr[i];
            arr3[i] = arr[i];
        }

        int bubbleComparisons = bubble_sort_count(arr1, n);
        cout << "Bubble Sort result: ";
        printArray(arr1, n);
        cout << "Comparisons: " << bubbleComparisons << endl << endl;

        int selectionComparisons = selection_sort_count(arr2, n);
        cout << "Selection Sort result: ";
        printArray(arr2, n);
        cout << "Comparisons: " << selectionComparisons << endl << endl;

        int insertionComparisons = insertion_sort_count(arr3, n);
        cout << "Insertion Sort result: ";
        printArray(arr3, n);
        cout << "Comparisons: " << insertionComparisons << endl;

        cout << "----------------------------------------" << endl;
    }

    // === INVERSELY SORTED ARRAYS ===
    cout << "\n=== INVERSELY SORTED ARRAYS ===" << endl;
    for (int t = 0; t < numTests; t++) {
        int n = sizes[t];
        int arr[n];
        for (int i = 0; i < n; i++) {
            arr[i] = n - i; // inversely sorted
        }

        cout << "\nArray size: " << n << endl;
        cout << "Original array: ";
        printArray(arr, n);

        int arr1[n], arr2[n], arr3[n];
        for (int i = 0; i < n; i++) {
            arr1[i] = arr[i];
            arr2[i] = arr[i];
            arr3[i] = arr[i];
        }

        int bubbleComparisons = bubble_sort_count(arr1, n);
        cout << "Bubble Sort result: ";
        printArray(arr1, n);
        cout << "Comparisons: " << bubbleComparisons << endl << endl;

        int selectionComparisons = selection_sort_count(arr2, n);
        cout << "Selection Sort result: ";
        printArray(arr2, n);
        cout << "Comparisons: " << selectionComparisons << endl << endl;

        int insertionComparisons = insertion_sort_count(arr3, n);
        cout << "Insertion Sort result: ";
        printArray(arr3, n);
        cout << "Comparisons: " << insertionComparisons << endl;

        cout << "----------------------------------------" << endl;
    }

    return 0;
}
