#include "visual.hpp"
#include "bst.hpp"



int main() {
    BST bst;
    Visualizer<BST> visualizer(bst);
    bst.insert(10);
    bst.insert(16);
    bst.insert(6);
    bst.insert(26);
    bst.insert(16);
    bst.insert(5);
    bst.insert(8);
    bst.remove(10);
    bst.insert(27);
    bst.insert(28);
    bst.insert(29);
    
    bst.inorder();
    bst.preorder();
    bst.postorder();

    std::cout << "max: " << bst.max() << "\nmin: " << bst.min() << "\nheight: " << bst.height() <<  "\n";

    visualizer();
    
    
}