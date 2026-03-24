#include<iostream>
using namespace std;

struct node{
    int data;
    node* nxt;
    node* prev;
    node(int darta) : data(darta), nxt(nullptr), prev(nullptr) {};
};
class list{
    public:
        node* head;
        node* tail;
        list(): head(nullptr), tail(nullptr){};
        void append(int value);
        void show();
    };

void list::append(int value){
    node* nodee = new node(value);

    if (head == nullptr){
        head = nodee;
        tail = nodee;
        return;
    }

    node* temp = head;
    while(temp->nxt != nullptr){
        temp = temp->nxt;
    }
    temp->nxt = nodee;
    tail = nodee;
}

void list::show(){
    node* current = head;
    while (current != nullptr) {
        cout << current->data << "->";
        current = current->nxt;
    }
    cout << "NULL";
}

int main(){
    list last;
    int a;  
    cin >> a;
    int b;
    for(int i = 0 ; i < a;i++){
        cin >> b;
        last.append(b);
    }
    

    last.show();
    return 0; 
}


