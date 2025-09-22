#include<iostream>
using namespace std;

class Stack
{
    int top;
    int capacity;
    int *arr;
    
public:
    Stack(int capacity)
    {
        this->capacity = capacity;
        arr = new int[capacity];
        top = -1;
    }
    ~Stack()
    {
        delete[] arr;
    }
    int push(int num)
    {
        if(top<capacity-1)
        {
            top = top+1;
            arr[top] = num;
            return 0;
            
            //return arr[++top]; ++top = top+1;
        }
        else
        {
            return -1;
        }
    }
    int pop()
    {
        if(top==-1)
        {
            return -1;
        }
        else
        {
            int value = arr[top];
            top = top-1;
            return value;
            
            //return arr[top--]; top-- = top-1;
        }
    }
    int peek()
    {
        if(top==-1)
        {
            return -1;
        }
        else
        {
            return arr[top];
        }
    }
    bool empty()
    {
        return top==-1;
    }
    bool full()
    {
        return top==capacity-1;
    }
    int size()
    {
        return top+1;
    }
};

int main()
{
    Stack stack(5);
    
    stack.push(1);
    stack.push(2);
    stack.push(3);
    stack.push(4);
    
    cout<<"Top element is : "<<stack.peek()<<endl;
    cout<<"Stack size is : "<<stack.size()<<endl;
    cout<<"Is stack full?"<<stack.full()<<endl;
    
    cout<<endl;
    
    stack.push(5);
    cout<<"Top element is : "<<stack.peek()<<endl;
    cout<<"Stack size is : "<<stack.size()<<endl;
    cout<<"Is stack full?"<<stack.full()<<endl;
    
    stack.pop();
    stack.pop();
    stack.pop();
    stack.pop();
    
    cout<<"Top element is : "<<stack.peek()<<endl;
    cout<<"Stack size is : "<<stack.size()<<endl;
    cout<<"Is stack empty?"<<stack.empty()<<endl;
    
    stack.pop();
    cout<<"Top element is : "<<stack.peek()<<endl;
    cout<<"Stack size is : "<<stack.size()<<endl;
    cout<<"Is stack empty?"<<stack.empty()<<endl;
    
    return 0;
}