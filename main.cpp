#include "structs_and_utils.hpp"
#include "subtree.hpp"
#include <iostream>

template <class T>
BiTree<T>* makeNode(T val)
{
    auto* n = new BiTree<T>();
    n->val = val;
    n->lt = nullptr;
    n->rt = nullptr;
    n->parent = nullptr;
    return n;
}

template <class T>
void connectLeft(BiTree<T>* parent, BiTree<T>* child)
{
    parent->lt = child;
    if (child)
        child->parent = parent;
}

template <class T>
void connectRight(BiTree<T>* parent, BiTree<T>* child)
{
    parent->rt = child;
    if (child)
        child->parent = parent;
}

int main()
{

    auto* A = makeNode('A');
    auto* B = makeNode('B');
    auto* C = makeNode('C');
    auto* D = makeNode('D');

    connectLeft(A, B);
    connectRight(A, C);
    connectLeft(C, D);

    auto* pattern = C;

    if (includedStruct(A, pattern)) {
        std::cout << "FOUND\n";
    } else {
        std::cout << "NOT FOUND\n";
    }

    auto* fake = makeNode('B');
    auto* fakeD = makeNode('D');
    connectRight(fake, fakeD);

    if (includedStruct(A, fake)) {
        std::cout << "FAKE FOUND\n";
    } else {
        std::cout << "FAKE NOT FOUND\n";
    }

    return 0;
}
