#pragma once
namespace eastl { class allocator; }
#include "eastl/DequeBase_float_eastl__allocator_64_.h"
#include "eastl/DequeIterator_float_float___float___64_.h"
// Generated from App1.pdb TPI stream - type_index=0x31bc0, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class deque_float_eastl__allocator_64_ : public eastl::DequeBase_float_eastl__allocator_64_
    {
    public:
        deque_float_eastl__allocator_64_(const eastl::deque_float_eastl__allocator_64_ *);
        deque_float_eastl__allocator_64_(unsigned int, const float *, const eastl::allocator *);
        deque_float_eastl__allocator_64_(unsigned int, const eastl::allocator *);
        deque_float_eastl__allocator_64_(const eastl::allocator *);
        ~deque_float_eastl__allocator_64_();
        void assign(unsigned int, const float *);
        eastl::DequeIterator_float_float___float___64_ begin();
        eastl::DequeIterator_float_float___float___64_ end();
        eastl::reverse_iterator<eastl::DequeIterator_float_float___float___64_ > rbegin();
        eastl::reverse_iterator<eastl::DequeIterator_float_float___float___64_ > rend();
        bool8 empty();
        unsigned int size();
        void resize(unsigned int);
        void resize(unsigned int, const float *);
        const float * operator[](unsigned int) const;
        float * operator[](unsigned int);
        const float * at(unsigned int) const;
        float * at(unsigned int);
        const float * front() const;
        float * front();
        const float * back() const;
        float * back();
        void push_front();
        void push_front(const float *);
        void push_back();
        void push_back(const float *);
        void pop_front();
        void pop_back();
        void insert(eastl::DequeIterator_float_float___float___64_, unsigned int, const float *);
        eastl::DequeIterator_float_float___float___64_ insert(eastl::DequeIterator_float_float___float___64_, const float *);
        eastl::DequeIterator_float_float___float___64_ erase(eastl::DequeIterator_float_float___float___64_, eastl::DequeIterator_float_float___float___64_);
        eastl::DequeIterator_float_float___float___64_ erase(eastl::DequeIterator_float_float___float___64_);
        void clear();
        void swap(eastl::deque_float_eastl__allocator_64_ *);
        bool8 validate();
        int validate_iterator(eastl::DequeIterator_float_float___float___64_);
    protected:
        void DoFillInit(const float *);
        void DoAssignValues(unsigned int, const float *);
        void DoInsertValues(eastl::DequeIterator_float_float___float___64_, unsigned int, const float *);
        eastl::DequeIterator_float_float___float___64_ DoInsertValue(eastl::DequeIterator_float_float___float___64_, const float *);
        void DoPushFront(const float *);
        void DoPushBack(const float *);
        void DoPopFront();
        void DoPopBack();
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(deque_float_eastl__allocator_64_) == 0x2c, "eastl::deque_float_eastl__allocator_64_ size mismatch vs pre-release PDB");
}
