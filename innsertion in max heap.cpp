#include <iostream>
using namespace std;

class MaxHeap
{
    int arr[100];
    int size;

public:

    MaxHeap()
    {
        size = 0;
    }

    void insert(int value)
    {
        size++;
        int index = size;
        arr[index] = value;

        while (index > 1)
        {
            int parent = index / 2;


            if (arr[index] > arr[parent])
            {
                swap(arr[index], arr[parent]);
                index = parent;
            }
            else
            {
                break;
            }
        }
    }

    void display()
    {
        cout << "Max Heap elements: ";

        for (int i = 1; i <= size; i++)
        {
            cout << arr[i] << " ";
        }

        cout << endl;
    }
};

int main()
{
    MaxHeap heap;

    heap.insert(10);
    heap.insert(20);
    heap.insert(30);
    heap.insert(40);
    heap.insert(50);

    heap.display();

    return 0;
}