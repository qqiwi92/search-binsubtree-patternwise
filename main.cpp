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
    return 0;
}
