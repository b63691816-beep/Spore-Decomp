#pragma once
namespace SP { class cSPEditorBlock; }
namespace eastl { class allocator; }
#include "eastl/DequeBase_SP__cSPEditorBlock___eastl__allocator_64_.h"
#include "eastl/DequeIterator_SP__cSPEditorBlock___SP__cSPEditorBlock_____SP__cSPEditorBlock_____64_.h"
// Generated from App1.pdb TPI stream - type_index=0x37c95, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class deque_SP__cSPEditorBlock___eastl__allocator_64_ : public eastl::DequeBase_SP__cSPEditorBlock___eastl__allocator_64_
    {
    public:
        deque_SP__cSPEditorBlock___eastl__allocator_64_(const eastl::deque_SP__cSPEditorBlock___eastl__allocator_64_ *);
        deque_SP__cSPEditorBlock___eastl__allocator_64_(unsigned int, SP::cSPEditorBlock * *, const eastl::allocator *);
        deque_SP__cSPEditorBlock___eastl__allocator_64_(unsigned int, const eastl::allocator *);
        deque_SP__cSPEditorBlock___eastl__allocator_64_(const eastl::allocator *);
        ~deque_SP__cSPEditorBlock___eastl__allocator_64_();
        void assign(unsigned int, SP::cSPEditorBlock * *);
        eastl::DequeIterator_SP__cSPEditorBlock___SP__cSPEditorBlock_____SP__cSPEditorBlock_____64_ begin();
        eastl::DequeIterator_SP__cSPEditorBlock___SP__cSPEditorBlock_____SP__cSPEditorBlock_____64_ end();
        eastl::reverse_iterator<eastl::DequeIterator_SP__cSPEditorBlock___SP__cSPEditorBlock_____SP__cSPEditorBlock_____64_ > rbegin();
        eastl::reverse_iterator<eastl::DequeIterator_SP__cSPEditorBlock___SP__cSPEditorBlock_____SP__cSPEditorBlock_____64_ > rend();
        bool8 empty();
        unsigned int size();
        void resize(unsigned int);
        void resize(unsigned int, SP::cSPEditorBlock * *);
        SP::cSPEditorBlock * * operator[](unsigned int);
        SP::cSPEditorBlock * * operator[](unsigned int) const;
        SP::cSPEditorBlock * * at(unsigned int);
        SP::cSPEditorBlock * * at(unsigned int) const;
        SP::cSPEditorBlock * * front();
        SP::cSPEditorBlock * * front() const;
        SP::cSPEditorBlock * * back();
        SP::cSPEditorBlock * * back() const;
        void push_front();
        void push_front(SP::cSPEditorBlock * *);
        void push_back();
        void push_back(SP::cSPEditorBlock * *);
        void pop_front();
        void pop_back();
        void insert(eastl::DequeIterator_SP__cSPEditorBlock___SP__cSPEditorBlock_____SP__cSPEditorBlock_____64_, unsigned int, SP::cSPEditorBlock * *);
        eastl::DequeIterator_SP__cSPEditorBlock___SP__cSPEditorBlock_____SP__cSPEditorBlock_____64_ insert(eastl::DequeIterator_SP__cSPEditorBlock___SP__cSPEditorBlock_____SP__cSPEditorBlock_____64_, SP::cSPEditorBlock * *);
        eastl::DequeIterator_SP__cSPEditorBlock___SP__cSPEditorBlock_____SP__cSPEditorBlock_____64_ erase(eastl::DequeIterator_SP__cSPEditorBlock___SP__cSPEditorBlock_____SP__cSPEditorBlock_____64_, eastl::DequeIterator_SP__cSPEditorBlock___SP__cSPEditorBlock_____SP__cSPEditorBlock_____64_);
        eastl::DequeIterator_SP__cSPEditorBlock___SP__cSPEditorBlock_____SP__cSPEditorBlock_____64_ erase(eastl::DequeIterator_SP__cSPEditorBlock___SP__cSPEditorBlock_____SP__cSPEditorBlock_____64_);
        void clear();
        void swap(eastl::deque_SP__cSPEditorBlock___eastl__allocator_64_ *);
        bool8 validate();
        int validate_iterator(eastl::DequeIterator_SP__cSPEditorBlock___SP__cSPEditorBlock_____SP__cSPEditorBlock_____64_);
    protected:
        void DoFillInit(SP::cSPEditorBlock * *);
        void DoAssignValues(unsigned int, SP::cSPEditorBlock * *);
        void DoInsertValues(eastl::DequeIterator_SP__cSPEditorBlock___SP__cSPEditorBlock_____SP__cSPEditorBlock_____64_, unsigned int, SP::cSPEditorBlock * *);
        eastl::DequeIterator_SP__cSPEditorBlock___SP__cSPEditorBlock_____SP__cSPEditorBlock_____64_ DoInsertValue(eastl::DequeIterator_SP__cSPEditorBlock___SP__cSPEditorBlock_____SP__cSPEditorBlock_____64_, SP::cSPEditorBlock * *);
        void DoPushFront(SP::cSPEditorBlock * *);
        void DoPushBack(SP::cSPEditorBlock * *);
        void DoPopFront();
        void DoPopBack();
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(deque_SP__cSPEditorBlock___eastl__allocator_64_) == 0x2c, "eastl::deque_SP__cSPEditorBlock___eastl__allocator_64_ size mismatch vs pre-release PDB");
}
