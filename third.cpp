#include <iostream>
#include <stack>
using namespace std;

class Queue
{
private:
    stack<int> s1, s2;

public:
    void enqueue(int data)
    {
        s1.push(data);
        cout << "Data Inserted SuccessFully..." << endl;
    }

    void dequeue()
    {
        if (s1.empty() && s2.empty())
        {
            cout << "Queue Is Empty..." << endl;
            return;
        }

        if (s2.empty())
        {
            while (!s1.empty())
            {
                s2.push(s1.top());
                s1.pop();
            }
        }

        cout << s2.top() << " Removed From Queue..." << endl;
        s2.top();
    }

    void front()
    {
        if (s1.empty() && s2.empty())
        {
            cout << "Queue Is Empty..." << endl;
            return;
        }
        if (s2.empty())
        {
            while (!s1.empty())
            {
                s2.push(s1.top());
                s1.pop();
            }
        }

        cout << "Front Element :- " << s2.top() << endl;
    }
};

int main()
{
    Queue q;

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);

    q.front();

    q.dequeue();

    q.front();

    return 0;
}