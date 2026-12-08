#include <bits/stdc++.h>
using namespace std;

struct Node {
    public: 
    int data;
    Node* next;

    public: 
    Node(int data1, Node* next1) {
        data = data1;
        next = next1;
    }

    Node(int data1) {
        data = data1;
        next = nullptr;
    }
};

class ListNode{
  public:
    int data;
    ListNode *next;
    ListNode() : data(0), next(nullptr) {}
    ListNode(int x) : data(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : data(x), next(next) {}
};

ListNode* addTwoNumbers(ListNode* &linkedList1, ListNode* &linkedList2) {
    // 1. Convert each LL to its number in increasing order
    int num1 = 0, mul1 = 1;
    int num2 = 0, mul2 = 1;
    ListNode* temp = linkedList1;

    while(temp) {
        num1 += temp->data * mul1;
        mul1 *= 10;
        temp = temp->next;
    }


    temp = linkedList2;
    while(temp) {
        num2 += temp->data * mul2;
        mul2 *= 10;
        temp = temp->next;
    }

    // Add
    int sum = num1 + num2;

    cout << sum;
    cout << endl;
    // 3. Convert that sum to its own LL
    ListNode* linkedList3 = new ListNode(sum % 10);
    ListNode* pre = linkedList3;

    sum = sum / 10;

    while(sum > 0) {
        int data = sum % 10;
        ListNode* temp = new ListNode(data);
        pre->next = temp;
        pre = temp;
        sum = sum / 10;

        cout << data;
    }

    return linkedList3;
}

int main() {
    vector<int> arr = {12, 2, 3, 4, 5};

    Node* head = new Node(arr[0]);

    Node* mover = head;
    for(int i = 1; i < arr.size(); i++) {
        Node* temp = new Node(arr[i]);
        mover->next = temp;
        mover = temp;
    }

    // Node* temp = head;
    // while(temp) {
    //     cout << temp->data << " ";
    //     temp = temp->next;
    // }


    ListNode* linkedList1 = new ListNode(2);
    linkedList1->next = new ListNode(4);
    linkedList1->next->next = new ListNode(3);

ListNode* linkedList2 = new ListNode(5);
linkedList2->next = new ListNode(6);
linkedList2->next->next = new ListNode(4);

ListNode* result = addTwoNumbers(linkedList1, linkedList2);



    



    return 0;
}