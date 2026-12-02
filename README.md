# queue-examples-cpp
Six C++ examples of a queue using enqueue and dequeue, built with a circular array.
# Queue Examples in C++
This project has six small C++ programs that show how a queue works.
A queue is a data structure that follows FIFO. FIFO means First In, First Out. The first item added is the first item removed.
## What is inside
The code has a `Queue` class (a circular array queue) with these functions:

- `enqueue(x)` adds a value at the back
- `dequeue()` removes a value from the front
- `isEmpty()` checks if the queue is empty
- `isFull()` checks if the queue is full
  Examples

| Example | Task |
|---------|------|
| 1 | Enqueue 10, 20, 30, 40 with a loop, then dequeue all |
| 2 | Enqueue 5, 10, 15, dequeue two, then enqueue 20 |
| 3 | Enqueue squares 1 to 25 with a loop, then enqueue 36 |
| 4 | Enqueue 2, 4, 6, 8 and print the sum |
| 5 | Dequeue only two values, then check if the queue is empty |
| 6 | Enqueue only even numbers from 1 to 8 |
## How to run
1. Open Visual Studio and create a new C++ Console App.
2. Paste the code from `queue_examples.cpp` into the main file.
3. Press Ctrl + F5.
## Output
```
Example 1: 10 20 30 40
Example 2: 5 10
Example 3: 1 4 9 16 25 36
Example 4: Sum = 20
Example 5: 3 6
Queue is not empty
Example 6: 2 4 6 8
```
## Author
ARHAM SAJID
