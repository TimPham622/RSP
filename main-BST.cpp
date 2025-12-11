#include <iostream>
#include "BST.cpp"  

int main() {
    BinaryTree bt;

    bt.insert(8);
    bt.insert(3);
    bt.insert(10);
    bt.insert(1);
    bt.insert(6);
    bt.insert(14);
    bt.insert(4);
    bt.insert(7);

    std::cout << "Inorder traversal: ";
    bt.print_inorder();
    std::cout << "\n";

    std::cout << "Contains 6: " 
              << (bt.contains(6), "yes") << "\n"; 
    std::cout << "Contains 2: " 
              << (bt.contains(2), "no") << "\n";

    return 0;
}
