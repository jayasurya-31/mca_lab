class MyStack<T> {
    private Object[] arr;
    private int top;
    private int capacity;

    MyStack(int size) {
        capacity = size;
        arr = new Object[size];
        top = -1;
    }

    public void push(T e) {
        if (top == capacity - 1) {
            System.out.println("Stack Overflow");
            return;
        }
        arr[++top] = e;
    }

    public T pop() {
        if (top == -1) {
            System.out.println("Stack Underflow");
            return null;
        }
        return (T) arr[top--];
    }

    public boolean isEmpty() {
        return top == -1;
    }
}