#pragma once
namespace SP { class cLightingInfoInternal; }
namespace eastl { class allocator; }
#include "eastl/DequeBase_SP__cLightingInfoInternal_eastl__allocator_4_.h"
#include "eastl/DequeIterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___4_.h"
// Generated from App1.pdb TPI stream - type_index=0x3ff71, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class deque_SP__cLightingInfoInternal_eastl__allocator_4_ : public eastl::DequeBase_SP__cLightingInfoInternal_eastl__allocator_4_
    {
    public:
        deque_SP__cLightingInfoInternal_eastl__allocator_4_(const eastl::deque_SP__cLightingInfoInternal_eastl__allocator_4_ *);
        deque_SP__cLightingInfoInternal_eastl__allocator_4_(unsigned int, const SP::cLightingInfoInternal *, const eastl::allocator *);
        deque_SP__cLightingInfoInternal_eastl__allocator_4_(unsigned int, const eastl::allocator *);
        deque_SP__cLightingInfoInternal_eastl__allocator_4_(const eastl::allocator *);
        ~deque_SP__cLightingInfoInternal_eastl__allocator_4_();
        void assign(unsigned int, const SP::cLightingInfoInternal *);
        eastl::DequeIterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___4_ begin();
        eastl::DequeIterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___4_ end();
        eastl::reverse_iterator<eastl::DequeIterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___4_ > rbegin();
        eastl::reverse_iterator<eastl::DequeIterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___4_ > rend();
        bool8 empty();
        unsigned int size();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cLightingInfoInternal *);
        const SP::cLightingInfoInternal * operator[](unsigned int) const;
        SP::cLightingInfoInternal * operator[](unsigned int);
        const SP::cLightingInfoInternal * at(unsigned int) const;
        SP::cLightingInfoInternal * at(unsigned int);
        const SP::cLightingInfoInternal * front() const;
        SP::cLightingInfoInternal * front();
        const SP::cLightingInfoInternal * back() const;
        SP::cLightingInfoInternal * back();
        void push_front();
        void push_front(const SP::cLightingInfoInternal *);
        void push_back();
        void push_back(const SP::cLightingInfoInternal *);
        void pop_front();
        void pop_back();
        void insert(eastl::DequeIterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___4_, unsigned int, const SP::cLightingInfoInternal *);
        eastl::DequeIterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___4_ insert(eastl::DequeIterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___4_, const SP::cLightingInfoInternal *);
        eastl::DequeIterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___4_ erase(eastl::DequeIterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___4_, eastl::DequeIterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___4_);
        eastl::DequeIterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___4_ erase(eastl::DequeIterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___4_);
        void clear();
        void swap(eastl::deque_SP__cLightingInfoInternal_eastl__allocator_4_ *);
        bool8 validate();
        int validate_iterator(eastl::DequeIterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___4_);
    protected:
        void DoFillInit(const SP::cLightingInfoInternal *);
        void DoAssignValues(unsigned int, const SP::cLightingInfoInternal *);
        void DoInsertValues(eastl::DequeIterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___4_, unsigned int, const SP::cLightingInfoInternal *);
        eastl::DequeIterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___4_ DoInsertValue(eastl::DequeIterator_SP__cLightingInfoInternal_SP__cLightingInfoInternal___SP__cLightingInfoInternal___4_, const SP::cLightingInfoInternal *);
        void DoPushFront(const SP::cLightingInfoInternal *);
        void DoPushBack(const SP::cLightingInfoInternal *);
        void DoPopFront();
        void DoPopBack();
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(deque_SP__cLightingInfoInternal_eastl__allocator_4_) == 0x2c, "eastl::deque_SP__cLightingInfoInternal_eastl__allocator_4_ size mismatch vs pre-release PDB");
}
