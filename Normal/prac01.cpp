#include <cmath>
#include <iostream>
using namespace std;

class Queue
{
    int front, rear, size;
    int *array;

public:
    Queue(int size)
    {
        front = rear = -1;
        this->size = size;
        array = new int[size];
    }

    void enQueue(int value)
    {
        if (front == size)
        {
            cout << "Queue is full" << endl;
        }
        else
        {
            array[front++] = value;
        }
    }

    void DeQueue()
    {
        if (front == rear)
        {
            cout << "Queue is empty" << endl;
        }
        else
        {
            front--;
        }
    }

    void RearView()
    {
        if (front == rear)
        {
            cout << "Queue is empty" << endl;
            return;
        }
        else
        {
            cout << array[rear];
        }
    }

    void Display()
    {
        if (front == rear)
        {
            cout << "Nothing To print Here Queue is empty";
            return;
        }
        for (int i = rear; i < front; i++)
        {
            cout << array[i] << " ";
        }
        cout << endl;
    }

    void Size()
    {
        if (front == rear)
        {
            cout << endl
                 << "Size is 0" << endl;
        }
        else
        {
            cout << "Size of the queue is: " << front - rear << endl;
        }
    }
};

int main() {
    int n = 4;
    int cnt = 0;
    // for(int i = 1; i <= n; i++){
    //     if(n % i == 0){
    //         cnt++;
    //     }
    // }

    // if(cnt == 2) cout << "Yes it is a Prime number";
    // else{
    //     cout << "No, it is not a prime Number";
    // }

    int hey = sqrt(n);

    for(int i = 1; i <= hey; i++){
        if(n % i == 0){
            cnt++;
            if(n / i != i){
                cnt++;
            }
        }
        if(cnt > 2){
            break;
        }
    }

    if(cnt == 2){
        cout << "yes";
    }
    else{
        cout << "No";
    }
    return 0;
}
