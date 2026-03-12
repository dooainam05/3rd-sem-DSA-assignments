#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* prev;
    Node* next;

    // full form - no initializer list
    Node(int val = 0) {
        data = val;
        prev = nullptr;
        next = nullptr;
    }
};

class DoublyLinkedList {
private:
    Node* head;

public:
    DoublyLinkedList() {
        head = nullptr;
    }

    // ───────────────────────────────────────────────
    // Helper - insert at end (only for easy testing)
    // ───────────────────────────────────────────────
    void insertEnd(int val) {
        Node* newNode = new Node(val);

        if (head == nullptr) {
            head = newNode;
            return;
        }

        Node* ptr = head;
        while (ptr->next != nullptr) {
            ptr = ptr->next;
        }

        ptr->next = newNode;
        newNode->prev = ptr;
    }

    // ───────────────────────────────────────────────
    // Display
    // ───────────────────────────────────────────────
    void display() const {
        if (head == nullptr) {
            cout << "List is empty\n";
            return;
        }

        Node* ptr = head;
        cout << "List: ";
        while (ptr != nullptr) {
            cout << ptr->data;
            if (ptr->next != nullptr) {
                cout << " <-> ";
            }
            ptr = ptr->next;
        }
        cout << endl;
    }

    // ───────────────────────────────────────────────
    // Algorithm: Delete first node
    // ───────────────────────────────────────────────
    void deleteFirst() {
        if (head == nullptr) {
            cout << "UNDERFLOW\n";
            return;
        }

        Node* ptr = head;
        head = head->next;

        if (head != nullptr) {
            head->prev = nullptr;
        }

        delete ptr;
    }

    // ───────────────────────────────────────────────
    // Algorithm: Delete last node
    // ───────────────────────────────────────────────
    void deleteLast() {
        if (head == nullptr) {
            cout << "UNDERFLOW\n";
            return;
        }

        Node* ptr = head;

        // single node case
        if (ptr->next == nullptr) {
            delete ptr;
            head = nullptr;
            return;
        }

        // go to last node
        while (ptr->next != nullptr) {
            ptr = ptr->next;
        }

        Node* preptr = ptr->prev;
        preptr->next = nullptr;

        delete ptr;
    }

    // ───────────────────────────────────────────────
    // Algorithm: Delete node AFTER given value
    // ───────────────────────────────────────────────
    void deleteAfter(int num) {
        if (head == nullptr) {
            cout << "UNDERFLOW\n";
            return;
        }

        Node* ptr = head;

        while (ptr != nullptr && ptr->data != num) {
            ptr = ptr->next;
        }

        if (ptr == nullptr || ptr->next == nullptr) {
            cout << "Value not found or no node after it\n";
            return;
        }

        Node* temp = ptr->next;

        ptr->next = temp->next;
        if (temp->next != nullptr) {
            temp->next->prev = ptr;
        }

        delete temp;
    }

    // ───────────────────────────────────────────────
    // Task 1: deleteAtPosition – handles last position without calling deleteLast
    // ───────────────────────────────────────────────
    void deleteAtPosition(int pos) {
        if (pos < 1 || head == nullptr) {
            cout << "Invalid position or UNDERFLOW\n";
            return;
        }

        Node* ptr = head;
        int count = 1;

        while (ptr != nullptr && count < pos) {
            ptr = ptr->next;
            count++;
        }

        if (ptr == nullptr) {
            cout << "Position out of range\n";
            return;
        }

        // unlink
        if (ptr->prev != nullptr) {
            ptr->prev->next = ptr->next;
        } else {
            // first node
            head = ptr->next;
        }

        if (ptr->next != nullptr) {
            ptr->next->prev = ptr->prev;
        }

        delete ptr;
    }

    // ───────────────────────────────────────────────
    // Task 2: Reverse doubly linked list
    // ───────────────────────────────────────────────
    void reverse() {
        if (head == nullptr || head->next == nullptr) {
            return;
        }

        Node* current = head;
        Node* temp = nullptr;

        while (current != nullptr) {
            temp = current->prev;
            current->prev = current->next;
            current->next = temp;
            current = current->prev;
        }

        if (temp != nullptr) {
            head = temp->prev;
        }
    }

    // ───────────────────────────────────────────────
    // Task 3: Merge two DLLs (append second to first)
    // ───────────────────────────────────────────────
    void merge(DoublyLinkedList* other) {
        if (other->head == nullptr) {
            return;
        }

        if (head == nullptr) {
            head = other->head;
            other->head = nullptr;
            return;
        }

        Node* ptr = head;
        while (ptr->next != nullptr) {
            ptr = ptr->next;
        }

        ptr->next = other->head;
        if (other->head != nullptr) {
            other->head->prev = ptr;
        }

        other->head = nullptr;
    }

    // Destructor
    ~DoublyLinkedList() {
        Node* current = head;
        while (current != nullptr) {
            Node* next = current->next;
            delete current;
            current = next;
        }
    }
};

// ───────────────────────────────────────────────
// Task 4: Menu-driven program
// ───────────────────────────────────────────────
int main() {
    DoublyLinkedList list;
    DoublyLinkedList list2;  // for merge

    int choice, val, pos;

    cout << "\n=== Doubly Linked List Lab Session 05 ===\n";

    do {
        cout << "\n1. Insert at end\n";
        cout << "2. Delete first\n";
        cout << "3. Delete last\n";
        cout << "4. Delete after value\n";
        cout << "5. Delete at position\n";
        cout << "6. Reverse\n";
        cout << "7. Merge another list\n";
        cout << "8. Display\n";
        cout << "0. Exit\n";
        cout << "Choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Value: ";
                cin >> val;
                list.insertEnd(val);
                break;

            case 2:
                list.deleteFirst();
                break;

            case 3:
                list.deleteLast();
                break;

            case 4:
                cout << "Delete AFTER this value: ";
                cin >> val;
                list.deleteAfter(val);
                break;

            case 5:
                cout << "Position: ";
                cin >> pos;
                list.deleteAtPosition(pos);
                break;

            case 6:
                list.reverse();
                cout << "List reversed\n";
                break;

            case 7:
                cout << "Second list values (end with -1):\n";
                while (cin >> val) {
                    if (val == -1) break;
                    list2.insertEnd(val);
                }
                list.merge(&list2);
                cout << "Merged\n";
                break;

            case 8:
                list.display();
                break;

            case 0:
                cout << "Exiting...\n";
                break;

            default:
                cout << "Invalid choice\n";
        }
    } while (choice != 0);

    return 0;
}