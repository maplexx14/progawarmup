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
    TwoArr();

};
 
