#include<iostream>
using namespace std;

#define max_size 10
int stack[max_size];
int index1 = -1;

void push();
void pop();
void print();

int main() {
    int choice;
    do {
        cout << "1. Insert Element\n2. Delete Element\n3. Display Element\n4. Exit\n";
        cout << "Enter any choice: \n";
        cin >> choice;
        
        switch(choice) {
            case 1:
                push();
                break;
            case 2:
                pop();
                break;
            case 3:
                print();
                break;
            case 4:
                cout <<"\nThe program is terminated as you entered 4 to exit.\n";
                break;
            default:
                cout <<"\nInvalid choice. Please try again.\n";
        }
    } while (choice != 4);
    
    return 0;
}

void push() {
    int element;
    if (index1 == max_size - 1) {
        cout << "\nStack is Overflow\n";
    } else {
        cout << "\nInsert any element in the stack: ";
        cin >> element;
        index1++;
        stack[index1] = element;
    }
}

void print() {
    if (index1 == -1) {
        cout << "\nEmpty stack\n";
    } else {
        cout << "\nElements present in the stack:\n";
        for (int i = 0; i <= index1; i++) {  // Use i <= index1 to include the last element
            cout << stack[i] << " ";
        }
        cout <<endl;
    }
}

void pop() {
    if (index1 == -1) {
        cout << "\nStack is empty\n";
    } else {
        cout << "\nElement " << stack[index1] << " is Deleted\n";  // Print the element before decrementing index1
        index1--;  // Decrement the index after printing the element
    }
}
