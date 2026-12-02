#include <iostream>
using namespace std;
class Queue {
    int *arr;
    int capacity, front, rear, count;
public:
    Queue(int size) {
        capacity = size;
        arr = new int[capacity];
        front = 0;
        rear = -1;
        count = 0;
    }
    ~Queue() { delete[] arr; }
    bool isEmpty() { return count == 0; }
    bool isFull()  { return count == capacity; }
    void enqueue(int x) {
        if (isFull()) {
            cout << "Queue is full, cannot enqueue " << x << endl;
            return;
        }
        rear = (rear + 1) % capacity;
        arr[rear] = x;
        count++;
    }
    int dequeue() {
        if (isEmpty()) {
            cout << "Queue is empty" << endl;
            return -1;
        }
        int x = arr[front];
        front = (front + 1) % capacity;
        count--;
        return x;
    }
};

// ---------- Example 1: enqueue and dequeue with a loop
void example1() {
    Queue q(5);
    for (int v = 10; v <= 40; v += 10)
        q.enqueue(v);
    while (!q.isEmpty())
        cout << q.dequeue() << " ";
    cout << endl;
}
// ---------- Example 2: enqueue, dequeue, then enqueue again 
void example2() {
    Queue q(4);
    q.enqueue(5);
    q.enqueue(10);
    q.enqueue(15);
    cout << q.dequeue() << " ";
    cout << q.dequeue() << endl;
    q.enqueue(20);
}
// ---------- Example 3: fill with a loop, then overflow
void example3() {
    Queue q(6);
    for (int i = 1; i <= 5; i++)
        q.enqueue(i * i);
    q.enqueue(36);   // fits, because the size is 6
    while (!q.isEmpty())
        cout << q.dequeue() << " ";
    cout << endl;
}
// ---------- Example 4: sum of the queue 
void example4() {
    Queue q(5);

    q.enqueue(2);
    q.enqueue(4);
    q.enqueue(6);
    q.enqueue(8);
    int sum = 0;
    while (!q.isEmpty())
        sum += q.dequeue();
    cout << "Sum = " << sum << endl;
}
// ---------- Example 5: dequeue only some elements
void example5() {
    Queue q(5);

    q.enqueue(3);
    q.enqueue(6);
    q.enqueue(9);
    q.enqueue(12);

    cout << q.dequeue() << " ";
    cout << q.dequeue() << endl;
    if (q.isEmpty())
        cout << "Queue is empty" << endl;
    else
        cout << "Queue is not empty" << endl;
}
// ---------- Example 6: only even numbers 
void example6() {
    Queue q(5);

    for (int i = 1; i <= 8; i++) {
        if (i % 2 == 0)
            q.enqueue(i);
    }
    while (!q.isEmpty())
        cout << q.dequeue() << " ";
    cout << endl;
}
int main() {
    cout << "Example 1: "; example1();
    cout << "Example 2: "; example2();
    cout << "Example 3: "; example3();
    cout << "Example 4: "; example4();
    cout << "Example 5: "; example5();
    cout << "Example 6: "; example6();
    return 0;
}
