#pragma once
namespace eastl { class intrusive_list_node; }
#include "eastl/intrusive_list_base.h"
#include "eastl/intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node___eastl__int_601d1802.h"
#include "eastl/intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node_const___east_c8467762.h"
// Generated from App1.pdb TPI stream - type_index=0x3cc4, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class intrusive_list_eastl__intrusive_list_node_ : public eastl::intrusive_list_base
    {
    public:
        intrusive_list_eastl__intrusive_list_node_(const eastl::intrusive_list_eastl__intrusive_list_node_ *);
        intrusive_list_eastl__intrusive_list_node_();
        eastl::intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node_const___eastl__intrusive_list_node_const___ begin() const;
        eastl::intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node___eastl__intrusive_list_node___ begin();
        eastl::intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node_const___eastl__intrusive_list_node_const___ end() const;
        eastl::intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node___eastl__intrusive_list_node___ end();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node_const___eastl__intrusive_list_node_const___ > rbegin() const;
        eastl::reverse_iterator<eastl::intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node___eastl__intrusive_list_node___ > rbegin();
        eastl::reverse_iterator<eastl::intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node_const___eastl__intrusive_list_node_const___ > rend() const;
        eastl::reverse_iterator<eastl::intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node___eastl__intrusive_list_node___ > rend();
        const eastl::intrusive_list_node * front() const;
        eastl::intrusive_list_node * front();
        const eastl::intrusive_list_node * back() const;
        eastl::intrusive_list_node * back();
        void push_front(eastl::intrusive_list_node *);
        void push_back(eastl::intrusive_list_node *);
        bool8 contains(const eastl::intrusive_list_node *);
        eastl::intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node_const___eastl__intrusive_list_node_const___ locate(const eastl::intrusive_list_node *);
        eastl::intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node___eastl__intrusive_list_node___ locate(eastl::intrusive_list_node *);
        eastl::intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node___eastl__intrusive_list_node___ insert(eastl::intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node___eastl__intrusive_list_node___, eastl::intrusive_list_node *);
        eastl::intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node___eastl__intrusive_list_node___ erase(eastl::intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node___eastl__intrusive_list_node___, eastl::intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node___eastl__intrusive_list_node___);
        eastl::intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node___eastl__intrusive_list_node___ erase(eastl::intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node___eastl__intrusive_list_node___);
        void swap(eastl::intrusive_list_eastl__intrusive_list_node_ *);
        static void remove(eastl::intrusive_list_node *);
        void splice(eastl::intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node___eastl__intrusive_list_node___, eastl::intrusive_list_eastl__intrusive_list_node_ *, eastl::intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node___eastl__intrusive_list_node___, eastl::intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node___eastl__intrusive_list_node___);
        void splice(eastl::intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node___eastl__intrusive_list_node___, eastl::intrusive_list_eastl__intrusive_list_node_ *, eastl::intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node___eastl__intrusive_list_node___);
        void splice(eastl::intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node___eastl__intrusive_list_node___, eastl::intrusive_list_eastl__intrusive_list_node_ *);
        void splice(eastl::intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node___eastl__intrusive_list_node___, eastl::intrusive_list_node *);
        void merge(eastl::intrusive_list_eastl__intrusive_list_node_ *);
        void unique();
        void sort();
        int validate_iterator(eastl::intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node_const___eastl__intrusive_list_node_const___);
        ~intrusive_list_eastl__intrusive_list_node_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(intrusive_list_eastl__intrusive_list_node_) == 0x8, "eastl::intrusive_list_eastl__intrusive_list_node_ size mismatch vs pre-release PDB");
}
