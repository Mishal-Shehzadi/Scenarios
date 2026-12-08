
#include <iostream>
using namespace std;

struct node {
    int data;
    node* next;
};

node* head = 0;
node* tail = 0;


// Create Circular Linked List
void create() {
    if (head != 0) {
        cout << "List already exists." << endl;
        return;
    }

    int choice = 1;
    node* newnode;

    while (choice) {
        newnode = new node;

        cout << "Enter data: ";
        cin >> newnode->data;

        if (head == 0) {
            head = tail = newnode;
            newnode->next = head;
        }
        else {
            tail->next = newnode;
            tail = newnode;
            tail->next = head;
        }

        cout << "Want to enter more? (1 = Yes, 0 = No): ";
        cin >> choice;
    }
}


// Display Circular Linked List
void display() {
    if (head == 0) {
        cout << "Empty" << endl;
        return;
    }

    node* temp = head;

    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != head);

    cout << endl;
}


// Get Length
int getlength() {
    if (head == 0) {
        return 0;
    }

    int count = 0;
    node* temp = head;

    do {
        count++;
        temp = temp->next;
    } while (temp != head);

    return count;
}


// Delete from Beginning
void deletion_from_beginning() {
    if (head == 0) {
        cout << "Empty" << endl;
    }
    else if (head == tail) {
        delete head;
        head = tail = 0;
        cout << "Node deleted." << endl;
    }
    else {
        node* temp = head;
        head = head->next;
        tail->next = head;
        delete temp;
        cout << "Node deleted from beginning." << endl;
    }
}


// Delete from End
void deletion_from_end() {
    if (head == 0) {
        cout << "Empty" << endl;
    }
    else if (head == tail) {
        delete tail;
        head = tail = 0;
        cout << "Node deleted." << endl;
    }
    else {
        node* current = head;

        while (current->next != tail) {
            current = current->next;
        }

        current->next = head;
        delete tail;
        tail = current;

        cout << "Node deleted from end." << endl;
    }
}


// Delete from Any Specific Position
void deletion_from_any_specific_position() {
    int pos;
    int i = 1;
    int l = getlength();

    if (head == 0) {
        cout << "Empty" << endl;
        return;
    }

    cout << "Enter position: ";
    cin >> pos;

    if (pos < 1 || pos > l) {
        cout << "Invalid position." << endl;
    }
    else if (pos == 1) {
        deletion_from_beginning();
    }
    else if (pos == l) {
        deletion_from_end();
    }
    else {
        node* current = head;

        while (i < pos - 1) {
            current = current->next;
            i++;
        }

        node* nextnode = current->next;
        current->next = nextnode->next;

        delete nextnode;

        cout << "Node deleted from position "
            << pos << "." << endl;
    }
}


// Main Menu
int main() {
    int choice;

    do {
        cout << "\n===== CIRCULAR LINKED LIST MENU =====" << endl;
        cout << "1. Create Circular Linked List" << endl;
        cout << "2. Display List" << endl;
        cout << "3. Get Length" << endl;
        cout << "4. Delete from Beginning" << endl;
        cout << "5. Delete from End" << endl;
        cout << "6. Delete from Any Position" << endl;
        cout << "7. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            create();
            break;

        case 2:
            display();
            break;

        case 3:
            cout << "Length: " << getlength() << endl;
            break;

        case 4:
            deletion_from_beginning();
            break;

        case 5:
            deletion_from_end();
            break;

        case 6:
            deletion_from_any_specific_position();
            break;

        case 7:
            cout << "Program ended." << endl;
            break;

        default:
            cout << "Invalid choice." << endl;
        }

    } while (choice != 7);

    return 0;
}
