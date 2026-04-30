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

        if (START == NULL || nim <= START->noMhs)
        {
            if (START != NULL)
            START->prev =newNode;

            newNode->prev = NULL;
            START=  newNode;
            return;
        }
        
        Node *current = START;
        while (current->next != NULL && current->next->noMhs < nim)
        {
            current = current->next;
        }

        if (current->next != NULL && nim == current->next->noMhs)
        {
            cout << "\nDuplicate roll number not allowed" << endl;
            return;
        }

        newNode->next = current->next;
        newNode->prev = current;

        if (current->next != NULL)
        current->next->prev = newNode;

        current->next = newNode;
      }

      
      void hapus()
      {
          if (START  == NULL)
          {
              cout << "\nlist is empty" << endl;
              return;
          }

          cout << "\nEnter the roll number of the student whose record is to be deleted: ";
          int rollNo;

          Node *current = START;

          while (current  != NULL && current->noMhs != rollNo)
              current = current->next;
          
          if (current == NULL)
          {
              cout << "Record not found" << endl;
              return;
          }

          if (current ==  START)
          {
              START = current->next;
              if (START !=  NULL)
                  START->prev = NULL;
          }
          else
          {
              current->prev->next = current->next;

              if (current->next != NULL)
                  current->next->prev = current->prev;

          }

          delete current;
          cout << "Record with roll number " << rollNo << "Deleted" << endl;

      }

      void traverse()
      {
          if (START == NULL)
          {
              cout << "\nList is empty" <<endl;
              return;
          }

          Node *currentNode = START;

          cout  << "\nRecords in ascending order of roll nummber are:\n";
          int i = 0;
          while (currentNode != NULL)
          {
              cout << i + 1 << ". " << currentNode->noMhs << " " <<endl;

              currentNode = currentNode->next;
              i++;
          }

          }
      void retraverse()
      {
          if (START == NULL)
          {
              cout << "\nList is empty" << endl;
              return;
          }

          Node *currentNode = START;
          int i = 0;
          while (currentNode->next != NULL)
          {
              currentNode = currentNode->next;
              i++;
          }
          
          cout << "\nRecords in ascending orser of roll number are:\n";
          while (currentNode != NULL)
          {
              cout << i + 1 << ". " << currentNode->noMhs << " " << endl;
              currentNode = currentNode->prev;
              i--;
          }
      };

      void searchData()
      {
          if (START == NULL)
          {
              cout << "\nList is empty" << endl;
              return;
          }

          int rollNo;
          cout <<  "\nEnter the roll number to search: ";
          cin >> rollNo;

          Node *current = START;
          
          while(current !=  NULL && current->noMhs != rollNo)
          current = current->next;

          if (current == NULL)
          {
              cout << "Record not found\n";

          }
          else 
          {
              cout << "Record found\n";
              cout << "Roll Number: " <<current->noMhs << endl;


          }

      }


};

int main()
{
    DoubleLinkedlist list;
    char choice;

    do
    {
        cout << "\nMenu:\n";
        cout << "1. Add Record\n";
        cout << "2. Delete Record\n";
        cout << "3. View Ascending\n";
        cout << "4. View Descending\n";
        cout << "5. Search Record\n";
        cout << "6. exit\n";
        cout << "Enter Your Choice: ";

        cin >> choice;

        switch(choice)
        {
            case '1':
                list.addNode();
                break;
            case '2':
                list.hapus();
                break;
            case '3':
                list.traverse();
                break;
            case '4':
                list.retraverse();
                break;
            case '5':
                list.searchData();
                break;
            case '6':
                return 0;
            default:
                  cout << "invalid option\n";
        }
        cout << "\nPress Enter to continue...";
        cin.ignore();
        cin.get();
        cout << endl;
        system("clear");

    } while  (choice != '6');
}




