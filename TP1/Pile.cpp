#include "Pile.hpp"
#include <iostream>
Pile_array::Pile_array(int m)
{
    if (m >= 0)
    {
        pile = new int[m];
        max = m;
    }
}

void Pile_array::push(int element)
{
    if (size >= max)
    {
        std::cout << "Overflow" << std::endl;
    }
    else
    {
        pile[size] = element;
        size = size + 1;
    }
}
int Pile_array::pop()
{
    if (size <= 0)
    {
        std::cout << "No element to pop" << std::endl;
        return -1;
    }
    else
    {
        size = size - 1;
        return pile[size];
    }
}

Pile::Pile()
{
    top = NULL;
}
void Pile::push(int element)
{
    linked_list *a = new linked_list();
    a->link = top;
    a->value = element;
    top = a;
}
int Pile::pop()
{
    if (top == NULL)
    {
        std::cout << "No element in stack" << std::endl;
        return -MAX_LENGTH;
    }
    else
    {
        int temp = top->value;
        top = top->link;
        return temp;
    }
}

void QueuebyArray::push(int element)
{
    if (rear == MAX_LENGTH - 1)
    {
        std::cout << "Overflow" << std::endl;
        return;
    }
    else
    {
        rear = rear + 1;
        list[rear] = element;
    }
}

int QueuebyArray::pop()
{
    if (front > rear)
    {
        std::cout << "List empty" << std::endl;
        return;
    }
    else
    {
        int temp = list[front];
        front = front + 1;
        return temp;
    }
};

void QueuebyClist::push(int element)
{
    if (number_of_element == MAX_LENGTH)
    {
        std::cout << "Overflow" << std::endl;
        return;
    }
    else
    {
        number_of_element = number_of_element + 1;
        rear = (rear + 1) % MAX_LENGTH;
        list[rear] = element;
    }
};

int QueuebyClist::pop()
{
    if (0 == number_of_element)
    {
        std::cout << "List empty" << std::endl;
        return -MAX_LENGTH;
    }
    else
    {
        number_of_element = number_of_element - 1;
        int temp = list[front];
        front = (front + 1) % MAX_LENGTH;
        return temp;
    }
};



void QueuebyLinkedList::push(int element){
    linked_list* to_push= new linked_list();
    to_push->value=element;
    to_push->link=nullptr;
    if(front==nullptr){
        front=to_push;
        rear=to_push;
    }
    else{
        front->link=to_push;
        front=to_push;
    }
}

int QueuebyLinkedList::pop(){
    if(rear==nullptr){
        std::cout << "List empty" << std::endl;
        return -MAX_LENGTH;
    }
    else{
        int temp=rear->value;
        rear=rear->link;
        return temp;
    }
}








int Tas_Max::parent(int i){
    return (i - 1) / 2;
}

int Tas_Max::left_child(int i){
    return 2 * i + 1;
}

int Tas_Max::right_child(int i){
    return 2 * i + 2;
}
void Tas_Max::move_up(int i){
    if(i == 0) return;
    if (i >= tas.size()) return;

    size_t p = parent(i);
    if(tas[i] > tas[p]){
        std::swap(tas[i], tas[p]);
        move_up(p);
    }
}

void Tas_Max::move_down(int i){
    int left = left_child(i);
    int right = right_child(i);
    int largest = i;

    if(left < tas.size() && tas[left] > tas[largest]){
        largest = left;
    }
    if(right < tas.size() && tas[right] > tas[largest]){
        largest = right;
    }
    if(largest != i){
        std::swap(tas[i], tas[largest]);
        move_down(largest);
    }
}

void Tas_Max::push(int value){
    tas.push_back(value);
    move_up(tas.size() - 1);
}

int Tas_Max::pop(){
    if(tas.empty()){
        throw std::out_of_range("Heap is empty");
    }
    int root = tas[0];
    tas[0] = tas.back();
    tas.pop_back();
    move_down(0);
    return root;
}