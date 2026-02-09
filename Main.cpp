
#include <iostream>
#include "clsMyStackArr.h"

using namespace std;

int main()
{
    clsMyStackArr<int> MyStack;

    MyStack.push(10);
    MyStack.push(20);
    MyStack.push(30);
    MyStack.push(40);
    MyStack.push(50);

    cout << "Stack: \n";
    MyStack.Print();

    cout << "\n\nStack Size : " << MyStack.Size();
    cout << "\n\nStack Top: " << MyStack.Top();
    cout << "\n\nStack Bottom : " << MyStack.Bottom();

    MyStack.pop();
    cout << "\n\nStack after pop() : \n";
    MyStack.Print();


    cout << "\n\nItem(2) : " << MyStack.GetItem(2);

    MyStack.Reverse();
    cout << "\n\nStack after Reverse() : \n";
    MyStack.Print();


    MyStack.UpdateItem(2, 600);
    cout << "\n\nStack after updating Item(2) to 600 : \n";
    MyStack.Print();

    MyStack.InsertAfter(2, 800);
    cout << "\n\nStack after inserting 800 after Item(2) : \n";
    MyStack.Print();


    MyStack.InsertAtFront(1000);
    cout << "\n\nStack after inserting 1000 at top : \n";
    MyStack.Print();

    MyStack.InsertAtBack(2000);
    cout << "\n\nStack after inserting 2000 at bottom : \n";
    MyStack.Print();


    MyStack.Clear();
    cout << "\n\nStack after Clear() : \n";
    MyStack.Print();

}
