
class myStack {
public:
    int size;
    int *a;
    int top;

    myStack(int n) {
        size = n;
        a = new int[size];
        top = -1;
    }

    bool isEmpty() {
        return top == -1;
    }

    bool isFull() {
        return top == size - 1;
    }

    void push(int x) {
        if (isFull()) {
            return;
        }

        top++;
        a[top] = x;
    }

    void pop() {
        if (isEmpty()) {
            return;
        }

        top--;
    }

    int peek() {
        if (isEmpty()) {
            return -1;
        }

        return a[top];
    }
};
