#include <iostream>
#include <string>
using namespace std;

class Node
{
  public:
        int noMhs;
        Node *next;
        Node *prev;        
};

class DoubleLinkedlist
{
  private:
        Node *START;
  
  public:
        DoubleLinkedlist()
        {
            START = NULL;
        }

        void addNode()
        {
            int nim;
            cout << "\nEnter the roll number of the student: ";
            cin >> nim;

            Node *newNode =new Node();
            newNode->noMhs = nim;

            if (START != NULL)
            START->prev =newNode;

            newNode->prev = NULL;
            START=  newNode;
            return;
        }
};

