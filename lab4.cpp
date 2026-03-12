#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
    
    Node(int val) : data(val), prev(nullptr), next(nullptr) {}
};

class DoublyLinkedList {
private:
    Node* head;

public:
    DoublyLinkedList() : head(nullptr) {}
    //********** 1. Implement the above algorithms in C++.**************
 //2. ALGORITHM: INSERT A NEW NODE AT THE BEGINNING OF THE DOUBLY LINKED LIST
    void insertAtBeginning(int val) {
        Node* newNode = new Node(val);
        if (head == nullptr) {
            head = newNode;
            return;
        }
        newNode->next = head;
        head->prev = newNode;
        head = newNode;
    }
    //3. ALGORITHM TO INSERT A NEW NODE AT THE END OF THE DOUBLY LINKED LIST
    
    void insertAtEnd(int val) {
        Node* newNode = new Node(val);
        if (head == nullptr) {
            head = newNode;
            return;
        }
        Node* temp = head;
        while (temp->next != nullptr) {
            temp = temp->next;
        }
        temp->next = newNode;
        newNode->prev = temp;
    }
    //4. Modify insertAtPosition() to handle inserting at the last position without using insertAtEnd().

    void insertAtPosition(int val, int position) {
        if (position < 1) {
            cout << "Invalid position!\n";
            return;
        }
        
        Node* newNode = new Node(val);
        
       //// Insert at beginning
        if (position == 1) {
            newNode->next = head;
            if (head != nullptr) {
                head->prev = newNode;
            }
            head = newNode;
            return;
        }
        
        Node* temp = head;
        int currPos = 1;
        
        // Traverse to position-1
        while (temp != nullptr && currPos < position - 1) {
            temp = temp->next;
            currPos++;
        }
        
        // If position is out of range
        if (temp == nullptr) {
            cout << "Position out of range!\n";
            delete newNode;
            return;
        }
        
        // Insert after temp matlb handles last position
        newNode->prev = temp;
        newNode->next = temp->next;
        
        if (temp->next != nullptr) {
            temp->next->prev = newNode;
        }
        
        temp->next = newNode;
    }
    //2. Add a search function to find a given value.
  
    bool search(int val) {
        Node* temp = head;
        while (temp != nullptr) {
            if (temp->data == val) {
                return true;
            }
            temp = temp->next;
        }
        return false;
    }
    //3. Write a function to count the total number of nodes in the DLL.
    
    int countNodes() {
        int count = 0;
        Node* temp = head;
        while (temp != nullptr) {
            count++;
            temp = temp->next;
        }
        return count;
    }
    //1. ALGORITHM FOR TRAVERSING A DOUBLY LINKED LIST (Forward)
  
    void displayForward() {
        if (head == nullptr) {
            cout << "List is empty!\n";
            return;
        }
        Node* temp = head;
        cout << "Forward: ";
        while (temp != nullptr) {
            cout << temp->data;
            if (temp->next != nullptr) cout << " <-> ";
            temp = temp->next;
        }
        cout << " -> NULL\n";
    }
    
    // Display Backward
    void displayBackward() {
        if (head == nullptr) {
            cout << "List is empty!\n";
            return;
        }
        Node* temp = head;
        while (temp->next != nullptr) {
            temp = temp->next;
        }
        cout << "Backward: ";
        while (temp != nullptr) {
            cout << temp->data;
            if (temp->prev != nullptr) cout << " <-> ";
            temp = temp->prev;
        }
        cout << " -> NULL\n";
    }  
    
};

// ==================== MAIN MENU ====================
int main() {
    DoublyLinkedList dll;
    int choice, val, pos;
    
    cout << "=== Doubly Linked List Operations ===\n";
    
    while (true) {
        cout << "\n1. Insert at Beginning\n";
        cout << "2. Insert at End\n";
        cout << "3. Insert at Position\n";
        cout << "4. Search Value\n";
        cout << "5. Count Nodes\n";
        cout << "6. Display Forward\n";
        cout << "7. Display Backward\n";
        cout << "8. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;
        
        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> val;
                dll.insertAtBeginning(val);
                break;
                
            case 2:
                cout << "Enter value: ";
                cin >> val;
                dll.insertAtEnd(val);
                break;
                
            case 3:
                cout << "Enter value: ";
                cin >> val;
                cout << "Enter position: ";
                cin >> pos;
                dll.insertAtPosition(val, pos);
                break;
                
            case 4:
                cout << "Enter value to search: ";
                cin >> val;
                if (dll.search(val))
                    cout << "Value " << val << " found in the list.\n";
                else
                    cout << "Value " << val << " not found.\n";
                break;
                
            case 5:
                cout << "Total nodes: " << dll.countNodes() << endl;
                break;
                
            case 6:
                dll.displayForward();
                break;
                
            case 7:
                dll.displayBackward();
                break;
                
            case 8:
                cout << "Exiting...\n";
                return 0;
                
            default:
                cout << "Invalid choice!\n";
        }
    }
    
    return 0;
}