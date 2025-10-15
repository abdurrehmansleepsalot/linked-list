#include <iostream>
using namespace std;
template <typename T>
class Node
{
public:
    T info;
    Node<T> *next;
    Node()
    {
        next = 0;
    }
    Node(T val)
    {
        info = val;
        next = 0;
    }
};
template <typename T>
class LSLL
{
private:
    Node<T> *head;

public:
    LSLL();
    // Insertion functions
    void insertAtHead(T val);
    void insertAtTail(T val);
    void insertBefore(T key, T val);
    void insertAfter(T key, T val);
    // Deletion functions
    void removeAtHead();
    void removeAtTail();
    void remove(T val);
    void removeBefore(T val);
    void removeAfter(T val);
    // Utility functions
    int search(T key);
    void update(T key, T val);
    int countNodes();
    void display();
    ~LSLL();
};

template<typename T>
LSLL<T>::LSLL()
{
    head = 0;
}

// Insertion functions
template<typename T>
void LSLL<T>::insertAtHead(T val)
{
    Node<T> *tmp = new Node<T>(val);
    tmp->next = head;
    head = tmp;
}

template<typename T>
void LSLL<T>::insertAtTail(T val)
{
    Node<T> *temp = new Node<T>(val);
    if (!head)
    {
        head = temp;
        return;
    }
    Node<T> *tmp = head;
    while (tmp->next != 0)
    {
        tmp = tmp->next;
    }
    tmp->next = temp;
}
template<typename T>
void LSLL<T>::insertBefore(T key, T val)
{
    if (head == 0)
    {
        return;
    }
    if (head->info == key)
    {
        Node<T> *temp = new Node<T>(val);
        temp->next = head;
        head = temp;
        return;
    }
    Node<T> *prev = head;
    Node<T> *tmp = head->next;
    while (tmp != 0)
    {
        if (tmp->info == key)
        {
            Node<T> *temp = new Node<T>(val);
            temp->next = tmp;
            prev->next = temp;
            return;
        }
        prev = tmp;
        tmp = tmp->next;
    }
}
template<typename T>
void LSLL<T>::insertAfter(T key, T val)
{
    if (head == 0)
    {
        return;
    }
    Node<T> *tmp = head;
    while (tmp != 0)
    {
        if (tmp->info == key)
        {
            Node<T> *temp = new Node<T>(val);
            temp->next = tmp->next;
            tmp->next = temp;
            return;
        }
        tmp = tmp->next;
    }
}
// Deletion functions
template<typename T>
void LSLL<T>::removeAtHead()
{
    if (head == 0)
    {
        return;
    }
    Node<T> *tmp = head;
    head = head->next;
    delete tmp;
}
template<typename T>
void LSLL<T>::removeAtTail()
{
    if (head == 0)
    {
        return;
    }
    if (head->next == 0)
    {
        delete head;
        head = 0;
        return;
    }
    Node<T> *tmp = head;
    Node<T> *prev = head;
    while (tmp->next != 0)
    {
        prev = tmp;
        tmp = tmp->next;
    }
    prev->next = 0;
    delete tmp;
}
template<typename T>
void LSLL<T>::remove(T val)
{
    Node<T> *tmp = head;
    Node<T> *prev = head;
    if (head == 0)
    {
        return;
    }
    if (head->info == val)
    {
        tmp = head;
        head = head->next;
        delete tmp;
        return;
    }
    while (tmp != 0)
    {
        if (tmp->info == val)
        {
            prev->next = tmp->next;
            delete tmp;
            return;
        }
        prev = tmp;
        tmp = tmp->next;
    }
}
template<typename T>
void LSLL<T>::removeBefore(T val)
{
    if (head == 0 || head->next == 0)
    {
        return;
    }
    if (head->next->info == val)
    {
        Node<T> *tmp = head;
        head = head->next;
        delete tmp;
        return;
    }
    Node<T> *tmp = head;
    Node<T> *prev = head;
    while (tmp->next != 0)
    {
        if (tmp->next->info == val)
        {
            prev->next = tmp->next;
            delete tmp;
            return;
        }
        prev = tmp;
        tmp = tmp->next;
    }
}
template<typename T>
void LSLL<T>::removeAfter(T val)
{
    if (head == 0 || head->next == 0)
    {
        return;
    }
    Node<T> *tmp = head;
    while (tmp != 0)
    {
        if (tmp->info == val)
        {
            if (tmp->next == 0)
            {
                return;
            }
            Node<T> *after = tmp->next;
            tmp->next = after->next;
            delete after;
            return;
        }
        tmp = tmp->next;
    }
}
// Utility functions
template<typename T>
int LSLL<T>::search(T key)
{
    if(head==0)
    {
        return -1;
    }
    int count = 1;
    if (head->info == key)
    {
        return count;
    }
    Node<T> *tmp = head;
    while (tmp != 0)
    {
        if (tmp->info == key)
        {
            return count;
        }
        count++;
        tmp = tmp->next;
    }
    return -1;
}
template<typename T>
void LSLL<T>::update(T key, T val)
{
    if(head==0)
    {
        return -1;
    }
    Node<T> *tmp = head;
    while (tmp != 0)
    {
        if (tmp->info == key)
        {
            tmp->info = val;
            return;
        }
        tmp = tmp->next;
    }
}
template<typename T>
int LSLL<T>::countNodes()
{
    int count = 0;
    Node<T> *tmp = head;
    while (tmp != 0)
    {
        count++;
        tmp = tmp->next;
    }
    return count;
}
template<typename T>
void LSLL<T>::display()
{
    if (head == 0)
    {
        return;
    }
    Node<T> *tmp = head;
    while (tmp != 0)
    {
        cout << tmp->info << endl;
        tmp = tmp->next;
    }
}
template<typename T>
LSLL<T>::~LSLL()
{
    Node<T> *tmp = head;
    while (tmp != 0)
    {
        Node<T> *nnode= tmp->next;
        delete tmp;
        tmp = nnode;
    }
    head = 0;
}