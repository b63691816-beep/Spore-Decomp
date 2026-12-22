#pragma once
namespace eastl { class hash_node_eastl__pair_int_const__HWND______0_; }
namespace eastl { class pair_int_const__HWND_____; }
#include "eastl/hash_node_eastl__pair_int_const__HWND______0_.h"
#include "eastl/hashtable_iterator_base_eastl__pair_int_const__HWND______0_.h"
#include "eastl/pair_int_const__HWND_____.h"
// Generated from App1.pdb TPI stream - type_index=0x2d66b, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class hashtable_iterator_eastl__pair_int_const__HWND______0_0_ : public eastl::hashtable_iterator_base_eastl__pair_int_const__HWND______0_
    {
    public:
        hashtable_iterator_eastl__pair_int_const__HWND______0_0_(const eastl::hashtable_iterator_eastl__pair_int_const__HWND______0_0_ *);
        hashtable_iterator_eastl__pair_int_const__HWND______0_0_(eastl::hash_node_eastl__pair_int_const__HWND______0_ * *);
        hashtable_iterator_eastl__pair_int_const__HWND______0_0_(eastl::hash_node_eastl__pair_int_const__HWND______0_ *, eastl::hash_node_eastl__pair_int_const__HWND______0_ * *);
        eastl::pair_int_const__HWND_____ * operator*();
        eastl::pair_int_const__HWND_____ * operator->();
        eastl::hashtable_iterator_eastl__pair_int_const__HWND______0_0_ operator++(int);
        eastl::hashtable_iterator_eastl__pair_int_const__HWND______0_0_ * operator++();
        const eastl::hash_node_eastl__pair_int_const__HWND______0_ * get_node();
        void __dflt_ctor_closure();
    };

    static_assert(sizeof(hashtable_iterator_eastl__pair_int_const__HWND______0_0_) == 0x8, "eastl::hashtable_iterator_eastl__pair_int_const__HWND______0_0_ size mismatch vs pre-release PDB");
}
