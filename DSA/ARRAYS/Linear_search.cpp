#include <iostream>
using namespace std;

int main()
{
    int arr[10] = {23,565,0,2,78,-3,12,67,10,66};
    int size = 10;

    int key;
    cout << "Enter key value: ";
    cin >> key;

    int i;

    for(i = 0; i < size; i++)
    {
        if(key == arr[i])
        {
            cout << "Key Found at index " << i << endl;
            break;
        }
    }

    if(i == size)
    {
        cout << "Key Not Found";
    }

    return 0;
}