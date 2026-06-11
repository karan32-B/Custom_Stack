#include <iostream>

using namespace std;

class Stack{
    private:
    static const int CAPACITY = 5;
    int arr[CAPACITY];
    int topIndex; //track the index of the top element(-1 when empty)

    public:
    // initialize an empty stack
    Stack(){
        topIndex = -1;
    }

    // function which add an element to the top of the stack
    bool push(int x){
        if(topIndex>=CAPACITY-1){
            cout<<"Error: Stack is overflow!. So can't push "<< x <<  ". stack is full.\n";
            return false;
        }
        topIndex++;
        arr[topIndex]=x;
        cout<<"Successfully pushed"<< x << " on to the stack.\n";
        return true;


    }
    // functioin for remove and return the top element of the stack
    int pop(){
        if(isEmpty()){
            cout<< "Your stack is empty.\n";
            return -1; // indicating error
        }
        int poppedValue = arr[topIndex];
        topIndex--;
        cout<< "successfully popped" << poppedValue<< "from the stack\n";
        return poppedValue;
    }

    //function for look the top element without removing it
    int peek(){
        if(isEmpty()){
            cout<<"Stack is completely empty.\n";
            return -1;
        }
        return arr[topIndex];
    }

    // function to check if the stack is empty
    bool isEmpty(){
        return topIndex == -1;
    }

    int size(){
        return topIndex+1;
    }

    void display(){
        if(isEmpty()){
            cout<<"Your stack is still fully empty.\n";
            return;
        }
        cout<<" Current Stack ( Top to Bottom ):";
        for(int i = topIndex; i>=0; i--){  // i = topIndex because top to bottom. hence initialize from top
            cout<< "(" <<arr[i]<<"]";
        }
        cout<<"\n";
    }
};

int main(){
    cout<< " Custom Stack Implementation \n";

    Stack myStack;
    
    // test the stack is empty or not
    cout<<" -- Initial State --\n";
    cout<<"Is Stack empty?" << (myStack.isEmpty()? "Yes": "No")<<"\n"; // here using ternary operators
    myStack.display();
    cout<<"\n";

    // Test push operation and size
    cout<<" -- Testing push operations -- \n";
    myStack.push(10);
    myStack.push(15);
    myStack.push(20);
    myStack.display();
    cout<<"Your current Stack size = " <<myStack.size()<< "\n";

    // Test peek
    cout<< " -- Testing Peek operations -- \n";
    cout<<" Your top element is "<<myStack.peek()<<"\n\n";


    // Test pop operation
    cout<<" -- Testing pop operation -- \n";
    myStack.pop();  // here we delete an element. So now we have total 2 elements
    myStack.display();
    
    // Test stack overflow. we assume that their capacit is 5
    cout<< " -- Testing stack overflow! -- \n";
    myStack.push(25);
    myStack.push(30);
    myStack.push(35);    // but the arr capacity is collect only 5 elements and this is 6th element which is occur to overflow
    myStack.display();

    //Now the push occured the overflow
    myStack.push(40);
    cout<<"\n";

    // Test stack overflow
    cout<< " -- Testing Stack Overflow --\n";

    //popping all elements from stack

    myStack.pop(); // pops 35
    myStack.pop(); // pops 30
    myStack.pop(); // pops 25
    myStack.pop(); // pops 15
    myStack.pop(); // pops 10

    //stack is now empty, 
    myStack.pop();
    cout<<"\n";

    cout<< " --- END OF STACK TEST --- \n";
    return 0;
}

