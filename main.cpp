#include <iostream>
using namespace std;

const int MAX_SIZE = 100;
int arr[MAX_SIZE];
int arrSize = 0;

void arrayInsert() {
if (arrSize >= MAX_SIZE) {
cout << "Array is full!"<<endl;
return;
    }

int x;
cout << "Enter element to insert: "<<endl;
cin >> x;
arr[arrSize++] = x;
cout << "Inserted!"<<endl;
}

void arrayDelete() {
if (arrSize == 0) {
cout << "Array is empty!"<<endl;
return;
}

int pos;
cout << "Enter position (0 - " << arrSize - 1 << "): "<<endl;
cin >> pos;
if (pos < 0 || pos >= arrSize) {
cout << "Invalid position!"<<endl;
return;
}
for (int i = pos; i < arrSize - 1; i++)
arr[i] = arr[i + 1];
arrSize--;
cout << "Deleted!"<<endl;
}

void arraySearch() {
int x;
cout << "Enter element to search: "<<endl;
cin >> x;
for (int i = 0; i < arrSize; i++) {
if (arr[i] == x) {
cout << "Found at index " << i <<endl;
return;
}
}
cout << "Not found!"<<endl;
}

void arrayPrint() {
if (arrSize == 0) {
cout << "Array is empty!"<<endl;
return;
}
cout << "Array: "<<endl;
for (int i = 0; i < arrSize; i++)
cout << arr[i] << " "<<endl;
cout << endl;
}

void arrayPrintReverse() {
if (arrSize == 0) {
cout << "Array is empty!"<<endl;
return;
}
cout << "Reverse: "<<endl;
for (int i = arrSize - 1; i >= 0; i--)
cout << arr[i] << " "<<endl;
cout << endl;
}

struct Node {
    int data;
    Node* next;
};
Node* head = nullptr;

void insertBeg() {
    int x;
    cout << "Enter value: ";
    cin >> x;

    Node* n = new Node{x, head};
    head = n;

    cout << "Inserted at beginning!"<<endl;
}

void insertEnd() {
    int x;
    cout << "Enter value: ";
    cin >> x;

    Node* n = new Node{x, nullptr};

    if (!head) {
        head = n;
    } else {
        Node* temp = head;
        while (temp->next)
            temp = temp->next;
        temp->next = n;
    }
    cout << "Inserted at end!"<<endl;
}

void deleteNode() {
    if (!head) {
        cout << "List is empty!"<<endl;
        return;
    }

    int x;
    cout << "Enter value to delete: "<<endl;
    cin >> x;

    if (head->data == x) {
        Node* del = head;
        head = head->next;
        delete del;
        cout << "Deleted!"<<endl;
        return;
    }

    Node* temp = head;
    while (temp->next && temp->next->data != x)
        temp = temp->next;

    if (!temp->next) {
        cout << "Value not found!"<<endl;
        return;
    }

    Node* del = temp->next;
    temp->next = temp->next->next;
    delete del;
    cout << "Deleted!"<<endl;
}

void searchNode() {
    int x;
    cout << "Enter value to search: "<<endl;
    cin >> x;

    Node* temp = head;
    int idx = 0;

    while (temp) {
        if (temp->data == x) {
            cout << "Found at position " << idx << endl;
            return;
        }
        temp = temp->next;
        idx++;
    }
    cout << "Not found!"<<endl;
}

void displayList() {
    if (!head) {
        cout << "List is empty!"<<endl;
        return;
    }
    Node* temp = head;
    cout << "Linked List: "<<endl;
    while (temp) {
        cout << temp->data << " "<<endl;
        temp = temp->next;
    }
    cout << endl;
}


int stackArr[MAX_SIZE];
int topIdx = -1;

void push() {
    if (topIdx == MAX_SIZE - 1) {
        cout << "Stack overflow!"<<endl;
        return;
    }
    int x;
    cout << "Enter value: "<<endl;
    cin >> x;
    stackArr[++topIdx] = x;
    cout << "Pushed!"<<endl;
}

void pop() {
    if (topIdx == -1) {
        cout << "Stack empty!"<<endl;
        return;
    }
    cout << "Popped: " << stackArr[topIdx--] << endl;
}

void stackTop() {
    if (topIdx == -1) {
        cout << "Stack empty!"<<endl;
        return;
    }
    cout << "Top = " << stackArr[topIdx] << endl;
}

void displayStack() {
    if (topIdx == -1) {
        cout << "Stack empty!"<<endl;
        return;
    }
    cout << "Stack:"<<endl;
    for (int i = topIdx; i >= 0; i--)
        cout << stackArr[i] << " "<<endl;
    cout << endl;
}


int queueArr[MAX_SIZE];
int frontIdx = 0, rearIdx = 0;

void enqueue() {
    if (rearIdx == MAX_SIZE) {
        cout << "Queue full!"<<endl;
        return;
    }
    int x;
    cout << "Enter value: "<<endl;
    cin >> x;
    queueArr[rearIdx++] = x;
    cout << "Enqueued!"<<endl;
}

void dequeue() {
    if (frontIdx == rearIdx) {
        cout << "Queue empty!"<<endl;
        return;
    }
    cout << "Dequeued: " << queueArr[frontIdx++] << endl;
}

void frontQ() {
    if (frontIdx == rearIdx) {
        cout << "Queue empty!"<<endl;
        return;
    }
    cout << "Front = " << queueArr[frontIdx] << endl;
}

void displayQueue() {
    if (frontIdx == rearIdx) {
        cout << "Queue empty!"<<endl;
        return;
    }
    cout << "Queue: ";
    for (int i = frontIdx; i < rearIdx; i++)
        cout << queueArr[i] << " "<<endl;
    cout << endl;
}

void arrayMenu() {
    int choice;
    while (true) {
        cout << "\n--- ARRAY MENU ---\n";
        cout << "1) Insert\n2) Delete\n3) Search\n4) Print\n5) Print Reverse\n6) Back\n";
        cin >> choice;

        switch (choice) {
        case 1: arrayInsert(); break;
        case 2: arrayDelete(); break;
        case 3: arraySearch(); break;
        case 4: arrayPrint(); break;
        case 5: arrayPrintReverse(); break;
        case 6: return;
        default: cout << "Invalid!\n";
        }
    }
}

void linkedListMenu() {
    int choice;
    while (true) {
        cout << "\n--- LINKED LIST MENU ---\n";
        cout << "1) Insert at Beginning\n2) Insert at End\n3) Delete Value\n4) Search\n5) Display\n6) Back\n";
        cin >> choice;

        switch (choice) {
        case 1: insertBeg(); break;
        case 2: insertEnd(); break;
        case 3: deleteNode(); break;
        case 4: searchNode(); break;
        case 5: displayList(); break;
        case 6: return;
        default: cout << "Invalid!\n";
        }
    }
}

void stackMenu() {
    int choice;
    while (true) {
        cout << "\n--- STACK MENU ---\n";
        cout << "1) Push\n2) Pop\n3) Top\n4) Display\n5) Back\n";
        cin >> choice;

        switch (choice) {
        case 1: push(); break;
        case 2: pop(); break;
        case 3: stackTop(); break;
        case 4: displayStack(); break;
        case 5: return;
        default: cout << "Invalid!\n";
        }
    }
}

void queueMenu() {
    int choice;
    while (true) {
        cout << "\n--- QUEUE MENU ---\n";
        cout << "1) Enqueue\n2) Dequeue\n3) Front\n4) Display\n5) Back\n";
        cin >> choice;

        switch (choice) {
        case 1: enqueue(); break;
        case 2: dequeue(); break;
        case 3: frontQ(); break;
        case 4: displayQueue(); break;
        case 5: return;
        default: cout << "Invalid!\n";
        }
    }
}
int main() {
    int choice;

    while (true) {
        cout << "\n=== MAIN MENU ===\n";
        cout << "1) Array\n2) Linked List\n3) Stack\n4) Queue\n5) Exit\n";

        cin >> choice;

        switch (choice) {
        case 1: arrayMenu(); break;
        case 2: linkedListMenu(); break;
        case 3: stackMenu(); break;
        case 4: queueMenu(); break;
        case 5: cout << "Exiting...\n"; return 0;
        default: cout << "Invalid choice!\n";
        }
    }
}




