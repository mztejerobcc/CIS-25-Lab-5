#include <iostream>
using namespace std;

struct Node {
    int value;
    Node* next;
};

// Inserts a new node with the given value at the front of the list.
// Returns a pointer to the new head.
Node* push_front(Node* head, int value) {
    Node* node = new Node;
    node->value = value;
    node->next  = head;
    return node;
}

// Removes the first node in the list and returns the new head.
// If the list is empty, returns nullptr.
Node* remove_head(Node* head) {
    if (head == nullptr) {
        return nullptr;
    }
    Node* oldHead = head;
    head = head->next;
    delete oldHead;
    return head;
}

// Prints every value in the list on one line, separated by spaces.
void print_list(Node* head) {
    for (Node* cur = head; cur != nullptr; cur = cur->next) {
        cout << cur->value << " ";
    }
    cout << endl;
}

// PART 2
int count_nodes(Node* head) {
    int count = 0;
    for (Node* cur = head; cur != nullptr; cur = cur->next) {
        count++;
    }
    return count;
}

// PART 4
bool contains(Node* head, int target) {
    for (Node* cur = head; cur != nullptr; cur = cur->next) {
        if (cur->value == target) {
            return true;
        }
    }
    return false;
}

int main() {
    Node* head = nullptr;

    // PART 1
    int size = 5;
    int numbers[] = {10, 20, 30, 40, 50};

    for (int i = 0; i < size; i++) {
        head = push_front(head, numbers[size - 1 - i]);
    }

    cout << "PART 1: Build a List" << endl;
    print_list(head);

    // PART 2
    cout << "\nPART 2: Count Nodes" << endl;
    cout << "Number of nodes: " << count_nodes(head) << endl;

    // PART 3
    int count = 2;
    for (int i = 0; i < count; i++) {
        head = remove_head(head);
    }

    cout << "\nPART 3: Remove Head Twice" << endl;
    print_list(head);
    cout << "Number of nodes: " << count_nodes(head) << endl;

    // PART 4
    cout << "\nPART 4: Find Value" << endl;
    cout << "Contains 40? " << contains(head, 40) << endl;
    cout << "Contains 99? " << contains(head, 99) << endl;

    return 0;
}
