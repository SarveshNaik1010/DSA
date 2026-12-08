#include <bits/stdc++.h>
using namespace std;

struct Node {
    public: 
    int data;
    Node* next;
    Node* pre;

    public: 
    Node(int data1, Node* next1, Node* pre1) {
        data = data1;
        next = next1;
        pre = pre1;
    }

    Node(int data1) {
        data = data1;
        next = nullptr;
        pre = nullptr;
    }
};

int main() {
    vector<int> arr = {12, 2, 3, 4, 5};

    Node* head = new Node(arr[0]);
    Node* pre = head;

    Node* temp;

    // Insert
    for(int i = 1; i < arr.size(); i++) {
        Node* temp = new Node(arr[i], nullptr, pre);
        pre->next = temp;
        pre = temp;
    }


    // Node* temp = head;
    // while(temp) {
    //     cout << temp->data << " ";
    //     temp = temp->next;
    // }

    // Insertion Head in DDL
    int insert = 34;
    Node* newNode = new Node(insert, head, nullptr);
    head->pre = newNode;
    head = newNode;


    // Delete a node 
    int deleteVal = 34;
    temp = head;

    // If it is the first node
    if(temp->data == deleteVal) {
        Node* temp = head;
        head = head->next;
        if(head) head->pre = nullptr;
        delete temp;
    } else {
        while(temp) {
            if(temp->data == deleteVal) {
                Node* newTemp = temp;

                // Update the pre node
                temp->pre->next = newTemp->next;

                // Update the next node if it exists
                if(temp->next != nullptr) {
                    temp->next->pre = newTemp->pre;
                }

                delete newTemp;
                break;
            }
            temp = temp->next;
        }
    }

    temp = head;
    while(temp) {
        cout << temp->data << " ";
        temp = temp->next;
    }


    return 0;
}