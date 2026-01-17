// File name: queue.h 
// Author: William Marklynn/Yang Wen-li
// Desc:   Declaration of linked list implementation of
//         standard FIFO Queue ADT
#ifndef QUEUE_H
#define QUEUE_H
// Class Invariants:
// - standard FIFO Queue
// - throughout object lifetime, either empty or non-empty
class Queue {
  private:
  struct Node {
    int data;
    Node* next;
  };
  Node* head;
  int sz;

  public:
  Queue();
  ~Queue();
  Queue(const Queue &other);
  const Queue& operator=(const Queue &other);
  void enqueue(int val);
  void dequeue();
  bool is_empty() const;
  int size() const;
  void print_queue() const; 
};
// Implementation invariants:
// - 'sz' to track size of the Queue object
#endif
