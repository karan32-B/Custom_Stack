#include <iostream>

// Using standard namespace to avoid writing std:: before cout and cin
using namespace std;

class Stack {
private:
    // Fixed capacity for the stack (set to 5 for easy testing of overflow)
    static const int CAPACITY = 5;
    int arr[CAPACITY];
    int topIndex; // Tracks the index of the top element (-1 when empty)

public:
    // Constructor to initialize an empty stack
    Stack() {
        topIndex = -1;
    }

    // Function to add an element to the top of the stack
    bool push(int x) {
        // Error Handling: Stack Overflow
        if (topIndex >= CAPACITY - 1) {
            cout << "[ERROR] Stack Overflow! Cannot push " << x << ". Stack is full.\n";
            return false;
        }
        
        topIndex++;
        arr[topIndex] = x;
        cout << "Successfully pushed " << x << " onto the stack.\n";
        return true;
    }

    // Function to remove and return the top element of the stack
    int pop() {
        // Error Handling: Stack Underflow
        if (isEmpty()) {
            cout << "[ERROR] Stack Underflow! Cannot pop. Stack is empty.\n";
            return -1; // Returning -1 as a sentinel value indicating error
        }

        int poppedValue = arr[topIndex];
        topIndex--;
        cout << "Successfully popped " << poppedValue << " from the stack.\n";
        return poppedValue;
    }

    // Function to look at the top element without removing it
    int peek() {
        // Error Handling: Reading from empty stack
        if (isEmpty()) {
            cout << "[ERROR] Stack is empty! Cannot peek.\n";
            return -1;
        }
        return arr[topIndex];
    }

    // Function to check if the stack is empty
    bool isEmpty() {
        return topIndex == -1;
    }

    // Bonus: Function to track and return the current size of the stack
    int size() {
        return topIndex + 1;
    }

    // Bonus: Function to display the entire stack from top to bottom
    void display() {
        if (isEmpty()) {
            cout << "Stack is empty: [ ]\n";
            return;
        }

        cout << "Current Stack (Top -> Bottom): ";
        for (int i = topIndex; i >= 0; i--) {
            cout << "[" << arr[i] << "] ";
        }
        cout << "\n";
    }
};

int main() {
    cout << "========================================\n";
    cout << "   GOW AI ACADEMY - DAY 16 INTERNSHIP   \n";
    cout << "    CUSTOM STACK IMPLEMENTATION TEST    \n";
    cout << "========================================\n\n";

    Stack myStack;

    // 1. Test isEmpty on a fresh stack
    cout << "--- Testing Initial State ---\n";
    cout << "Is stack empty? " << (myStack.isEmpty() ? "Yes" : "No") << "\n";
    cout << "Current Size: " << myStack.size() << "\n";
    myStack.display();
    cout << "\n";

    // 2. Test Push operations and Size tracking
    cout << "--- Testing Push Operations ---\n";
    myStack.push(10);
    myStack.push(20);
    myStack.push(30);
    myStack.display();
    cout << "Current Size: " << myStack.size() << "\n\n";

    // 3. Test Peek
    cout << "--- Testing Peek Operation ---\n";
    cout << "Top element (peek): " << myStack.peek() << "\n\n";

    // 4. Test Pop operations
    cout << "--- Testing Pop Operations ---\n";
    myStack.pop();
    myStack.display();
    cout << "Current Size: " << myStack.size() << "\n\n";

    // 5. Test Stack Overflow (Capacity is 5)
    cout << "--- Testing Stack Overflow ---\n";
    myStack.push(40);
    myStack.push(50);
    myStack.push(60); // This fills the stack to capacity (5 elements total: 10, 30, 40, 50, 60)
    myStack.display();
    
    // Attempting to push a 6th element to trigger overflow
    myStack.push(70); 
    cout << "\n";

    // 6. Test Stack Underflow
    cout << "--- Testing Stack Underflow ---\n";
    // Popping all elements
    myStack.pop(); // pops 60
    myStack.pop(); // pops 50
    myStack.pop(); // pops 40
    myStack.pop(); // pops 30
    myStack.pop(); // pops 10
    
    // Stack is now empty, attempting another pop to trigger underflow
    myStack.pop(); 
    cout << "\n";

    cout << "========================================\n";
    cout << "         End of Stack Test Run          \n";
    cout << "========================================\n";

    return 0;
}