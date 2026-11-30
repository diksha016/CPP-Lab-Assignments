#include <iostream>
#include <unordered_set>
using namespace std;

struct Node {
    int data;
    Node* next;

    Node(int value) {
        data = value;
        next = NULL;
    }
};

bool detectLoop(Node* head) {
    unordered_set<Node*> visited;

    Node* current = head;

    while (current != NULL) {
        if (visited.find(current) != visited.end())
            return true;

        visited.insert(current);
        current = current->next;
    }

    return false;
}

int main() {
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);

    // Creating loop: 4 points back to node 2
    head->next->next->next->next = head->next;

    if (detectLoop(head))
        cout << "true";
    else
        cout << "false";

    return 0;
}