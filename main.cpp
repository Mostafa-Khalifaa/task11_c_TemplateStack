#include "templete.h"
#include <iostream>
using namespace std;

int main() {
    cout << "Stack of INTEGERS" << endl;
    Stack<int> intStack(5);

    intStack.push(10);
    intStack.push(20);
    intStack.push(30);
    intStack.print();

    cout << "Top element: " << intStack.peek() << endl;
    cout << "Popped: " << intStack.pop() << endl;
    intStack.print();

    cout << "\n Stack of DOUBLES" << endl;
    Stack<double> doubleStack(5);

    doubleStack.push(3.14);
    doubleStack.push(2.71);
    doubleStack.push(1.41);
    doubleStack.print();

    cout << "Top element: " << doubleStack.peek() << endl;
    cout << "Popped: " << doubleStack.pop() << endl;
    doubleStack.print();

    cout << "\n Stack of CHARACTERS" << endl;
    Stack<char> charStack(5);

    charStack.push('A');
    charStack.push('B');
    charStack.push('C');
    charStack.print();

    cout << "Top element: " << charStack.peek() << endl;
    cout << "Popped: " << charStack.pop() << endl;
    charStack.print();

    cout << "\n Stack of STRINGS" << endl;
    Stack<string> stringStack(5);

    stringStack.push("Hello");
    stringStack.push("World");
    stringStack.push("C++");
    stringStack.print();

    cout << "Top element: " << stringStack.peek() << endl;
    cout << "Popped: " << stringStack.pop() << endl;
    stringStack.print();

    cout << "\n copy " << endl;
    Stack<int> s1(3);
    s1.push(100);
    s1.push(200);

    Stack<int> s2 = s1;
    cout << "s1: "; s1.print();
    cout << "s2: "; s2.print();

    s1.push(300);
    cout << "After pushing 300 to s1:" << endl;
    cout << "s1: "; s1.print();
    cout << "s2: "; s2.print();
    return 0;
}
