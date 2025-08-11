#include <iostream>

using namespace std;

class Stack {
private:
    int size;
    int count;
    int* arr;
    int top;
public:
    Stack() {
        this->size = 5;
        this->arr = new int[size];
        this->count = 0;
        this->top = -1;
    }

    ~Stack() {
        delete[] arr;
    }

    void push(int data);
    int displaytop();
    void pop();
    bool isEmpty();
    bool isFull();
};

void Stack::push(int data) {
    if (this->count == this->size) {
        cout << "Stack Overflow" << endl;
        return;
    } else {
        this->top++;
        this->arr[this->top] = data;
        this->count++;
        cout << "Data added." << endl;
    }
}

void Stack::pop() {
    if (isEmpty()) {
        cout << "Stack Underflow" << endl;
        return;
    }
    this->top--;
    this->count--;
}

int Stack::displaytop() {
    return this->arr[top];
}

bool Stack::isEmpty() {
    return count == 0;
}

bool Stack::isFull() {
    return count == size;
}

int main() {
    int ch;
    Stack s1;

    do {
        cout << "1. Push element into stack" << endl;
        cout << "2. Pop element from stack" << endl;
        cout << "3. Display top element" << endl;
        cout << "4. Check if stack is empty" << endl;
        cout << "5. Check if stack is full" << endl;
        cout << "6. Find second largest element" << endl;
        cout << "0. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> ch;

        switch (ch) {
            case 1: {
                int data;
                cout << "Enter data to push: ";
                cin >> data;
                s1.push(data);
                break;
            }
            case 2: {
                s1.pop();
                break;
            }
            case 3: {
                    cout << "Top element is: " << s1.displaytop() << endl;
            }
            case 4: {
                if (s1.isEmpty()) {
                    cout << "Stack is empty." << endl;
                } else {
                    cout << "Stack is not empty." << endl;
                }
                break;
            }
            case 5: {
                if (s1.isFull()) {
                    cout << "Stack is full." << endl;
                } else {
                    cout << "Stack is not full." << endl;
                }
                break;
            }
            case 6: {
                break;
            }
            case 0: {
                cout << "Thank you for using the stack!" << endl;
                break;
            }
            default: {
                cout << "Invalid choice. Try again!" << endl;
            }
        }

    } while (ch != 0);

    return 0;
}
