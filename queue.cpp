// Author: William Marklynn/Yang Wen-li
// Desc:   Definitions for methods of the linked list implementation
//         of a standard FIFO Queue
#include <iostream>
#include <cstddef>
#include <cassert>
#include "queue.h"

Queue::Queue() {
  head = NULL; 
  sz = 0;
}

Queue::~Queue() {
  if (!(is_empty())) {
    Node* iter = head;
    while (iter) {
      head = head->next;
      delete iter;
      iter = head;
    }
  }
}

Queue::Queue(const Queue& other) {
  sz = other.sz;
  if (other.head != NULL) {
    head = new Node {other.head->data, NULL};
    assert(head); 
    Node* iter = head;
    Node* copy = other.head->next;
    while (copy) {
      iter->next = new Node {copy->data, NULL};
      iter = iter->next;
      copy = copy->next;
    }
  }
}

const Queue& Queue::operator=(const Queue& other) {
  if (this != &other) {
    while (!(is_empty())) {
      dequeue();
    }
    sz = other.sz;
    assert(other.head);
    head = new Node {other.head->data, NULL};
    assert(head);
    Node* iter = head;
    Node* copy = other.head;
    while (copy) {
      iter->next = new Node {copy->data, NULL};
      iter = iter->next;
      copy = copy->next;
    }
  }
  return *this;
}

void Queue::enqueue(int val) {
  Node* tmp = new Node {val, head};
  head = tmp;
  sz++;
}

void Queue::dequeue() {
  if (!(is_empty())) {
    Node* tmp = head;
    head = head->next;
    delete tmp;
    sz--;
  }
}

bool Queue::is_empty() const {
  return !sz;
}

int Queue::size() const {
  return sz;
}

void Queue::print_queue() const {
  Node* iter = head;
  while (iter) {
    if (!(iter->next)) {
      std::cout << iter->data << std::endl;
    } else {
      std::cout << iter->data << ", ";
    }
    iter = iter->next;
  }
}
