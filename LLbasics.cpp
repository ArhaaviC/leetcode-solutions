
#include <iostream>
using namespace std;

// 1. Define Node
struct Node {
    int data;
    Node* next;

    Node(int value) {
        data = value;
        next = nullptr;
    }
};

// 2. Convert Array to Linked List
Node* convertArrToLL(int arr[], int n) {

    if (n == 0) return nullptr;

    Node* head = new Node(arr[0]);

    Node* mover = head;

    for (int i = 1; i < n; i++) {

        Node* temp = new Node(arr[i]);

        mover->next = temp;

        mover = temp;
    }

    return head;
}

// 3. Print Linked List
void printLL(Node* head) {

    Node* temp = head;

    while (temp != nullptr) {

        cout << temp->data << " ";

        temp = temp->next;
    }

    cout << endl;
}

// 4. Find Length
int lengthOfLL(Node* head) {

    int cnt = 0;

    Node* temp = head;

    while (temp != nullptr) {

        cnt++;

        temp = temp->next;
    }

    return cnt;
}

// 5. Search Element
int searchInLL(Node* head, int target) {

    Node* temp = head;

    while (temp != nullptr) {

        if (temp->data == target) {
            return 1;
        }

        temp = temp->next;
    }

    return 0;
}

// Main Function
int main() {

    int arr[] = {10, 20, 30, 40, 50};

    int n = 5;

    Node* head = convertArrToLL(arr, n);

    cout << "Linked List: ";
    printLL(head);

    cout << "Length: ";
    cout << lengthOfLL(head) << endl;

    cout << "Search 30: ";
    cout << searchInLL(head, 30) << endl;

    return 0;
}
