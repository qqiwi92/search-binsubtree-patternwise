#ifndef SUBTREE
#define SUBTREE

#include "structs_and_utils.hpp"

template <class T>
bool matchFrom(BiTree<T>* lhs, BiTree<T>* pattern)
{
    auto lp = lhs;
    auto rp = pattern;

    while (lp && rp) {

        auto lnext = nextStruct(lp);
        auto rnext = nextStruct(rp);

        if (std::get<0>(lnext) != std::get<0>(rnext) || std::get<1>(lnext) != std::get<1>(rnext)) {
            return false;
        }

        lp = std::get<2>(lnext);
        rp = std::get<2>(rnext);

        if (!lp && !rp) {
            return true;
        }

        if (!lp || !rp) {
            return false;
        }
    }

    return false;
}

template <class T>
bool includedStruct(BiTree<T>* lhs, BiTree<T>* pattern)
{
    if (!lhs || !pattern)
        return false;

    pattern = fallLeft(pattern).second;

    BiTree<T>* curr = fallLeft(lhs).second;

    while (curr) {

        if (matchFrom(curr, pattern)) {
            return true;
        }

        curr = std::get<2>(nextStruct(curr));
    }

    return false;
}

#endif
