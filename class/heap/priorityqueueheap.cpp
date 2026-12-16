//max priority queue using heaps without STL
#include <iostream>
using namespace std;

class MaxHeap {
    int arr[100];
    int size;

public:
    MaxHeap() {
        size = 0;
    }

    // Insert element
    void insert(int val) {
        size++;
        int i = size;
        arr[i] = val;

        // Heapify Up
        while (i > 1 && arr[i] > arr[i / 2]) {
            swap(arr[i], arr[i / 2]);
            i = i / 2;
        }
    }

    // Delete maximum element
    void deleteMax() {
        if (size == 0) {
            cout << "Heap is empty\n";
            return;
        }

        cout << "Deleted: " << arr[1] << endl;

        arr[1] = arr[size];
        size--;

        // Heapify Down
        int i = 1;

        while (2 * i <= size) {
            int largest = 2 * i;

            if (2 * i + 1 <= size &&
                arr[2 * i + 1] > arr[2 * i]) {
                largest = 2 * i + 1;
            }

            if (arr[i] >= arr[largest])
                break;

            swap(arr[i], arr[largest]);
            i = largest;
        }
    }

    // Display heap
    void display() {
        for (int i = 1; i <= size; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }

    // Get maximum element
    int getMax() {
        if (size == 0) {
            cout << "Heap is empty\n";
            return -1;
        }
        return arr[1];
    }
};

int main() {
    MaxHeap h;

    h.insert(40);
    h.insert(20);
    h.insert(50);
    h.insert(10);
    h.insert(60);
    h.insert(30);

    cout << "Max Heap: ";
    h.display();

    cout << "Maximum: " << h.getMax() << endl;

    h.deleteMax();

    cout << "After deletion: ";
    h.display();

    return 0;
}