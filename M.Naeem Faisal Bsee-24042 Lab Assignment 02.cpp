#include <iostream>
using namespace std;
// Class 
class Listof_Array {
private:
    // Here i write the attributes of my class
    int* array;     
    int size;       
    int capability;   

public:
  
    Listof_Array(int cap = 5) {
        capability = cap;
        array = new int[capability];
        size = 0;
    }

    // Function to check if array is full
    bool isFilled() {
        return size == capability;
    }

    // Function to check if array is empty
    bool isEmpty() {
        return size == 0;
    }

    // Function to expand array when it becomes full
    void expand() {
        int newCapacity = capability * 2;
        int* newArr = new int[newCapacity];

        for (int i = 0; i < size; i++) {
            newArr[i] = array[i];
        }

        delete[] array;
        array = newArr;
        capability = newCapacity;
        cout << "Array expanded. New capacity = " << capability << endl;
    }

    // Function to add element at last index
    void append(int value) {
        if (isFilled())
            expand();

        array[size] = value;
        size++;
        cout << "Value added at end.\n";
    }

    // Function to add element at start index
    void prepend(int value) {
        if (isFilled())
            expand();

        for (int i = size; i > 0; i--) {
            array[i] = array[i - 1];
        }
        array[0] = value;
        size++;
        cout << "Value added at start." << endl;
    }

    // Function to add element at specific index
    void addAtIndex(int index, int value) {
        if (index < 0 || index > size) {
            cout << "Invalid index." << endl;
            return;
        }

        if (isFilled())
            expand();

        for (int i = size; i > index; i--) {
            array[i] = array[i - 1];
        }
        array[index] = value;
        size++;
        cout << "Value added at index " << index << endl;
    }

    // Function to delete last element
    void deleteFromLast() {
        if (isEmpty()) {
            cout << "Array is empty." << endl;
            return;
        }

        size--;
        cout << "Last element deleted." << endl;
    }

    // Function to delete element from specific index
    void deleteFromIndex(int index) {
        if (isEmpty()) {
            cout << "Array is empty." << endl;
            return;
        }

        if (index < 0 || index >= size) {
            cout << "Invalid index." << endl;
            return;
        }

        for (int i = index; i < size - 1; i++) {
            array[i] = array[i + 1];
        }

        size--;
        cout << "Value deleted from index " << index << endl;
    }

    // Function to sort array in ascending order
    void sortArray() {
        for (int i = 0; i < size - 1; i++) {
            for (int j = i + 1; j < size; j++) {
                if (array[i] > array[j]) {
                    //Here is i am doing the swapping during sorting
                    int temp = array[i];
                    array[i] = array[j];
                    array[j] = temp;
                }
            }
        }
        cout << "Array sorted." << endl;
    }

    // Function to search a value and return index
    int search(int value) {
        for (int i = 0; i < size; i++) {
            if (array[i] == value)
                return i;
        }
        // i wrote this because this is showing me that it is returing some value as we get -1
        return -1;
    }

    // Function to get element at specific index
    int getAt(int index) {
        if (index < 0 || index >= size) {
            cout << "Invalid index." << endl;
            return -1;
        }
        return array[index];
    }

    // Function to display all elements
    void display() {
        if (isEmpty()) {
            cout << "Array is empty." << endl;
            return;
        }

        cout << "Array elements: ";
        for (int i = 0; i < size; i++) {
            cout << array[i] << " ";
        }
        cout << endl;
    }

    // Destructor
    ~Listof_Array() {
        delete[] array;
    }
};

int main() {
    Listof_Array list;
    int choice, value, index;
 {
        cout << " MENU " << endl;
        cout << "1. Append" << endl;
        cout << "2. Prepend" << endl;
        cout << "3. Add at Index" << endl;
        cout << "4. Delete from Last" << endl;
        cout << "5. Delete from Index" << endl;
        cout << "6. Sort Array" << endl;
        cout << "7. Search Value" << endl;
        cout << "8. Get at Index" << endl;
        cout << "9. Display Array" << endl;
        cout << "0. Exit" << endl;
        cout << "Enter choice: " << endl;
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter value: ";
            cin >> value;
            list.append(value);
            break;

        case 2:
            cout << "Enter value: ";
            cin >> value;
            list.prepend(value);
            break;

        case 3:
            cout << "Enter index and value: ";
            cin >> index >> value;
            list.addAtIndex(index, value);
            break;

        case 4:
            list.deleteFromLast();
            break;

        case 5:
            cout << "Enter index: ";
            cin >> index;
            list.deleteFromIndex(index);
            break;

        case 6:
            list.sortArray();
            break;

        case 7:
            cout << "Enter value to search: ";
            cin >> value;
            index = list.search(value);
            if (index != -1)
                cout << "Value found at index " << index << endl;
            else
                cout << "Value not found." << endl;
            break;

        case 8:
            cout << "Enter index: ";
            cin >> index;
            value = list.getAt(index);
            if (value != -1)
                cout << "Value at index " << index << " is " << value << endl;
            break;

        case 9:
            list.display();
            break;

        case 0:
            cout << "Exiting program." << endl;
            break;

        default:
            cout << "Invalid choice." << endl;
        }

    }

    return 0;
}
