#ifndef MYSTACK_H
#define MYSTACK_H

#include "Stack.h"

template <class T>
class myStack : public Stack<T>
{
public:
    myStack(int);

    void push(T);
    T pop();
    T top();
    void display();
    bool isFull();
    bool isEmpty();
};

template<class T>
myStack<T>::myStack(int size) : Stack<T>(size)
{
}

template<class T>
bool myStack<T>::isEmpty()
{
    return Stack<T>::currentSize == 0;
}

template<class T>
bool myStack<T>::isFull()
{
    return Stack<T>::currentSize == Stack<T>::maxSize;
}

template<class T>
void myStack<T>::push(T value)
{
    if (isFull())
    {
        cout << "Pile is Full. Cannot add more plates." << endl;
    }
    else
    {
        Stack<T>::arr[Stack<T>::currentSize] = value;
        Stack<T>::currentSize++;
    }
}

template<class T>
T myStack<T>::pop()
{
    if (isEmpty())
    {
        cout << "Pile is Empty. No plate to remove." << endl;
        return T();
    }
    else
    {
        Stack<T>::currentSize--;
        return Stack<T>::arr[Stack<T>::currentSize];
    }
}

template<class T>
T myStack<T>::top()
{
    if (isEmpty())
    {
        cout << "Pile is Empty." << endl;
        return T();
    }
    else
    {
        return Stack<T>::arr[Stack<T>::currentSize - 1];
    }
}

template<class T>
void myStack<T>::display()
{
    cout << "Maximum Size = " << Stack<T>::maxSize << endl;
    cout << "Current Size = " << Stack<T>::currentSize << endl;

    for (int i = 0; i < Stack<T>::currentSize; i++)
    {
        cout << i << ". " << Stack<T>::arr[i] << endl;
    }
}

#endif