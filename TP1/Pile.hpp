#pragma once
#include <vector>
#define MAX_LENGTH 1000

class virtualPile
{
public:
    virtual void push(int element) = 0;
    virtual int pop() = 0;
    virtual ~virtualPile() {}
};

class Pile_array : public virtualPile
{
private:
    int *pile = new int[MAX_LENGTH];
    int size = 0;
    int max = MAX_LENGTH;

public:
    Pile_array(int m);
    void push(int element);
    int pop();
};

typedef struct linked_list
{
    linked_list *link;
    int value;

} linked_list;

class Pile : public virtualPile
{
private:
    linked_list *top;

public:
    Pile(/* args */);
    void push(int element);
    int pop();
};

class QueuebyArray
{
private:
    int front = 0;
    int rear = -1;
    int *list = new int[MAX_LENGTH];

public:
    QueuebyArray() {};
    void push(int element);
    int pop();
};

class QueuebyClist
{
private:
    int front = 0;
    int rear = -1;
    int *list = new int[MAX_LENGTH];
    int number_of_element = 0;

public:
    QueuebyClist() {};
    void push(int element);
    int pop();
};

class QueuebyLinkedList
{
private:
    linked_list *front = nullptr;
    linked_list *rear = nullptr;

public:
    void push(int element);
    int pop();
    QueuebyLinkedList() {};
};

class Tas_Max
{
private:
    std::vector<int> tas;

    int parent(int i);
    int left_child(int i);
    int right_child(int i);

    void move_up(int i);
    void move_down(int i);

public:
    void push(int value);
    int pop();
};