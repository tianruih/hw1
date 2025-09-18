/*
CSCI 104: Homework 1 Problem 1

Use this file to test your split.cpp file.

Create linked lists and split them with your split() function.

You can compile this file like this:
g++ split.cpp test_split.cpp -o test_split
*/
#include <iostream>
#include <cstddef>

#include "split.h"

int main(int argc, char* argv[])
{
  Node* in = new Node(1, new Node(2, new Node(3, new Node(4, nullptr))));
  Node* odds = nullptr;
  Node* evens = nullptr;

  Node* start = in;
  while (start != nullptr){
    std::cout << start->value << " ";
    start = start->next;
  }
  std::cout << "end" << std::endl;

  split(in, odds, evens);
  std::cout << in << std::endl;

  start = odds;
  while (start != nullptr){
    std::cout << start->value << " ";
    start = start->next;
  }
  std::cout << "end" << std::endl;

  start = evens;
  while (start != nullptr){
    std::cout << start->value << " ";
    start = start->next;
  }
  std::cout << "end" << std::endl;

  while (odds != nullptr){
    Node* temp = odds;
    odds = odds->next;
    delete temp;
  }
  while (evens != nullptr){
    Node* temp = evens;
    evens = evens->next;
    delete temp;
  }

  return 0;
}

