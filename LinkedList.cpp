#include <iostream>


struct ListNode {
    int data;
    ListNode* next;

    ListNode(int v) : data(v), next(nullptr) {}
};

class LinkedList {
    private:
    ListNode* head;

    public:
    LinkedList() : head(nullptr) {}

    void pushFront(int data) {
        ListNode* node = new ListNode(data);
        node ->next = head;
        head = node;
    } 

    void pushBack(int data) {
        ListNode* node = new ListNode(data);
        if (!head) {
            head = node;
            return;
        }

        ListNode* curr = head;
        while (curr -> next) {
            curr = curr -> next;
        }
        curr -> next = node;
    }

    bool remove(int data) {
        if (!head) return false;

        if (head->data == data) {
            ListNode* temp = head;
            head = head->next;
            delete temp;
            return true;
        }

        ListNode* curr = head;
        while (curr -> next && curr->next->data != data) {
            curr = curr -> next;
        }
        if (!curr -> next) return false;

        ListNode* temp = curr-> next;
        curr->next = curr->next->next;
        delete temp;
        return true;

    }

    void print() const {
    ListNode* curr = head;
    while (curr) {
        std::cout << curr->data << " ";
        curr = curr->next;
    }
    std::cout << "\n";
    }

    ~LinkedList() {
        ListNode* curr = head;
        while (curr) {
            ListNode* next = curr-> next;
            delete curr;
            curr = next;
        }
    }
    
};