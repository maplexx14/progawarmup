#include <iostream>


template<typename T>
struct Node{
    T data;
    Node* prev;
    Node* next;

    Node(T& value) : data(value), prev(nullptr), next(nullptr) {}//конструктор
                                                                // аналог
                                                                // Node(int val){
                                                                //    data = val
                                                                //    prev = nullptr
                                                                //    next = nullptr
                                                                //}
};
template<typename T>
class TwoArr{
private:
    Node<T>* head;
    Node<T>* tail;

public:
    TwoArr(){
        head = nullptr;
        tail = nullptr;
    }
    void push_back(int val){
        Node<T>* newNode = new Node<T>(val);

        if(head == nullptr){
            head = tail = newNode;
        }
        else{
            tail->next=newNode;
            newNode->prev = tail;
            tail=newNode;
        }
    }
    void print(){
        Node<T>* current = head;
        while(current !=  nullptr){
            std::cout << current->data << " ";
            current = current->next;
        }
    }
    ~TwoArr(){
        while(head != nullptr){
            Node<T>* temp = head;
            head = head->next;

            delete temp;
        }
    }

};
 
int main(){
    TwoArr<int> list;
    list.push_back(10);
    list.push_back(20);
    list.push_back(40);
    list.push_back(15);
    list.print();
}
