#include <iostream>
#include <queue>
using namespace std;

class Queue
{
private:
    queue<int> q;

public:
    void enqueue(int data)
    {
        q.push(data);
        cout << "Data Inserted Successfully..." << endl;
    }

    void dequeue()
    {
        if (q.empty())
        {
            cout << "Queue Is Empty.." << endl;
            return;
        }

        cout << "Data Removed SuccessFully..." << endl;
        q.pop();
    }

    void front()
    {
        if (q.empty())
        {
            cout << "Queue Is Empty.." << endl;
            return;
        }

        cout << "Front Element :- " << q.front() << endl;
    }

    void rear()
    {
        if (q.empty())
        {
            cout << "Queue Is Empty.." << endl;
            return;
        }

        cout << "Rear Elements :- " << q.back() << endl;
    }

    void isEmpty()
    {
        if (q.empty())
        {
            cout << "Queue Is Empty.." << endl;
            return;
        }
        else
        {
            cout << "Queue Is Not Empty..." << endl;
        }
    }

    void size()
    {
        cout << "Queue Size :- " << q.size() << endl;
    }
};

int main()
{
    Queue q;

    q.enqueue(10);
    q.enqueue(22);
    q.enqueue(36);
    q.enqueue(40);

    q.front();

    q.rear();

    q.size();

    q.dequeue();

    q.front();

    q.isEmpty();

    return 0;
}