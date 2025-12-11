#include <iostream>
#include "LinkedList.cpp" 

int main() {
    LinkedList ll;


    ll.pushFront(3);
    ll.pushFront(2);
    ll.pushFront(1);
    std::cout << "After pushFront operations: ";
    ll.print();   

    ll.pushBack(4);
    ll.pushBack(5);
    std::cout << "After pushBack operations: ";
    ll.print();   

    ll.remove(3);  
    ll.remove(1); 
    ll.remove(5);  
    std::cout << "After removals: ";
    ll.print();   

    bool removed = ll.remove(10);
    std::cout << "Remove 10: " << std::boolalpha << removed << "\n";

    return 0;
}
