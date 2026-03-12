#include <iostream>
using namespace std;
#define MAX 5

int queue[MAX];
int front = -1, rear = -1;

void enqueue(int value) 
{
    if (rear == MAX - 1)
	 {
        cout << "Queue Overflow! Cannot insert " << value << endl;
    }
	 else 
	 {
        if (front == -1) front = 0;
        queue[++rear] = value;
        cout << value << " inserted into the queue." << endl;
    }
}

void dequeue()
 {
    if (front == -1 || front > rear) 
	{
        cout << "Queue Underflow! No elements to delete." << endl;
    }
	 else
	 {
        cout << queue[front] << " deleted from the queue." << endl;
        front++;
    }
}

void peek() 
{
    if (front == -1 || front > rear)
	 {
        cout << "Queue is empty." << endl;
    } 
	else 
	{
        cout << "Front element is: " << queue[front] << endl;
    }
}

void display() 
{
    if (front == -1 || front > rear) 
	{
        cout << "Queue is empty." << endl;
    } 
	else 
	{
        cout << "Queue elements: ";
        for (int i = front; i <= rear; i++) 
		{
            cout << queue[i] << " ";
        }
        cout << endl;
    }
}

int main() 
{
    int choice, value;

    while (true) 
	{
        cout << "\n--- Queue Operations ---\n";
        cout << "1. Enqueue (Insert)\n";
        cout << "2. Dequeue (Delete)\n";
        cout << "3. Peek (Front Element)\n";
        cout << "4. Display Queue\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) 
		{
            case 1:
                cout << "Enter value to insert: ";
                cin >> value;
                enqueue(value);
                break;
            case 2:
                dequeue();
                break;
            case 3:
                peek();
                break;
            case 4:
                display();
                break;
            case 5:
                return 0;
            default:
                cout << "Invalid choice! Try again." << endl;
        }
    }
}
