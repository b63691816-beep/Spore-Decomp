#pragma once
namespace EA { class AutoRefCount_SP__cVehicle_; }
namespace eastl { class allocator; }
#include "EA/AutoRefCount_SP__cVehicle_.h"
#include "eastl/DequeBase_EA__AutoRefCount_SP__cVehicle__eastl__allocator_64_.h"
#include "eastl/DequeIterator_EA__AutoRefCount_SP__cVehicle__EA__AutoRefCount_SP__cVehicle____EA__AutoRefC_3d0665d0.h"
#include "eastl/DequeIterator_EA__AutoRefCount_SP__cVehicle__EA__AutoRefCount_SP__cVehicle__const___EA__Au_86a65616.h"
// Generated from App1.pdb TPI stream - type_index=0x130dd, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class deque_EA__AutoRefCount_SP__cVehicle__eastl__allocator_64_ : public eastl::DequeBase_EA__AutoRefCount_SP__cVehicle__eastl__allocator_64_
    {
    public:
        deque_EA__AutoRefCount_SP__cVehicle__eastl__allocator_64_(const eastl::deque_EA__AutoRefCount_SP__cVehicle__eastl__allocator_64_ *);
        deque_EA__AutoRefCount_SP__cVehicle__eastl__allocator_64_(unsigned int, const EA::AutoRefCount_SP__cVehicle_ *, const eastl::allocator *);
        deque_EA__AutoRefCount_SP__cVehicle__eastl__allocator_64_(unsigned int, const eastl::allocator *);
        deque_EA__AutoRefCount_SP__cVehicle__eastl__allocator_64_(const eastl::allocator *);
        ~deque_EA__AutoRefCount_SP__cVehicle__eastl__allocator_64_();
        void assign(unsigned int, const EA::AutoRefCount_SP__cVehicle_ *);
        eastl::DequeIterator_EA__AutoRefCount_SP__cVehicle__EA__AutoRefCount_SP__cVehicle__const___EA__AutoRefCount_SP__cVehicle__const___64_ begin() const;
        eastl::DequeIterator_EA__AutoRefCount_SP__cVehicle__EA__AutoRefCount_SP__cVehicle____EA__AutoRefCount_SP__cVehicle____64_ begin();
        eastl::DequeIterator_EA__AutoRefCount_SP__cVehicle__EA__AutoRefCount_SP__cVehicle__const___EA__AutoRefCount_SP__cVehicle__const___64_ end() const;
        eastl::DequeIterator_EA__AutoRefCount_SP__cVehicle__EA__AutoRefCount_SP__cVehicle____EA__AutoRefCount_SP__cVehicle____64_ end();
        eastl::reverse_iterator<eastl::DequeIterator_EA__AutoRefCount_SP__cVehicle__EA__AutoRefCount_SP__cVehicle__const___EA__AutoRefCount_SP__cVehicle__const___64_ > rbegin() const;
        eastl::reverse_iterator<eastl::DequeIterator_EA__AutoRefCount_SP__cVehicle__EA__AutoRefCount_SP__cVehicle____EA__AutoRefCount_SP__cVehicle____64_ > rbegin();
        eastl::reverse_iterator<eastl::DequeIterator_EA__AutoRefCount_SP__cVehicle__EA__AutoRefCount_SP__cVehicle__const___EA__AutoRefCount_SP__cVehicle__const___64_ > rend() const;
        eastl::reverse_iterator<eastl::DequeIterator_EA__AutoRefCount_SP__cVehicle__EA__AutoRefCount_SP__cVehicle____EA__AutoRefCount_SP__cVehicle____64_ > rend();
        bool8 empty();
        unsigned int size();
        void resize(unsigned int);
        void resize(unsigned int, const EA::AutoRefCount_SP__cVehicle_ *);
        const EA::AutoRefCount_SP__cVehicle_ * operator[](unsigned int) const;
        EA::AutoRefCount_SP__cVehicle_ * operator[](unsigned int);
        const EA::AutoRefCount_SP__cVehicle_ * at(unsigned int) const;
        EA::AutoRefCount_SP__cVehicle_ * at(unsigned int);
        const EA::AutoRefCount_SP__cVehicle_ * front() const;
        EA::AutoRefCount_SP__cVehicle_ * front();
        const EA::AutoRefCount_SP__cVehicle_ * back() const;
        EA::AutoRefCount_SP__cVehicle_ * back();
        void push_front();
        void push_front(const EA::AutoRefCount_SP__cVehicle_ *);
        void push_back();
        void push_back(const EA::AutoRefCount_SP__cVehicle_ *);
        void pop_front();
        void pop_back();
        void insert(eastl::DequeIterator_EA__AutoRefCount_SP__cVehicle__EA__AutoRefCount_SP__cVehicle____EA__AutoRefCount_SP__cVehicle____64_, unsigned int, const EA::AutoRefCount_SP__cVehicle_ *);
        eastl::DequeIterator_EA__AutoRefCount_SP__cVehicle__EA__AutoRefCount_SP__cVehicle____EA__AutoRefCount_SP__cVehicle____64_ insert(eastl::DequeIterator_EA__AutoRefCount_SP__cVehicle__EA__AutoRefCount_SP__cVehicle____EA__AutoRefCount_SP__cVehicle____64_, const EA::AutoRefCount_SP__cVehicle_ *);
        eastl::DequeIterator_EA__AutoRefCount_SP__cVehicle__EA__AutoRefCount_SP__cVehicle____EA__AutoRefCount_SP__cVehicle____64_ erase(eastl::DequeIterator_EA__AutoRefCount_SP__cVehicle__EA__AutoRefCount_SP__cVehicle____EA__AutoRefCount_SP__cVehicle____64_, eastl::DequeIterator_EA__AutoRefCount_SP__cVehicle__EA__AutoRefCount_SP__cVehicle____EA__AutoRefCount_SP__cVehicle____64_);
        eastl::DequeIterator_EA__AutoRefCount_SP__cVehicle__EA__AutoRefCount_SP__cVehicle____EA__AutoRefCount_SP__cVehicle____64_ erase(eastl::DequeIterator_EA__AutoRefCount_SP__cVehicle__EA__AutoRefCount_SP__cVehicle____EA__AutoRefCount_SP__cVehicle____64_);
        void clear();
        void swap(eastl::deque_EA__AutoRefCount_SP__cVehicle__eastl__allocator_64_ *);
        bool8 validate();
        int validate_iterator(eastl::DequeIterator_EA__AutoRefCount_SP__cVehicle__EA__AutoRefCount_SP__cVehicle__const___EA__AutoRefCount_SP__cVehicle__const___64_);
    protected:
        void DoFillInit(const EA::AutoRefCount_SP__cVehicle_ *);
        void DoAssignValues(unsigned int, const EA::AutoRefCount_SP__cVehicle_ *);
        void DoInsertValues(eastl::DequeIterator_EA__AutoRefCount_SP__cVehicle__EA__AutoRefCount_SP__cVehicle____EA__AutoRefCount_SP__cVehicle____64_, unsigned int, const EA::AutoRefCount_SP__cVehicle_ *);
        eastl::DequeIterator_EA__AutoRefCount_SP__cVehicle__EA__AutoRefCount_SP__cVehicle____EA__AutoRefCount_SP__cVehicle____64_ DoInsertValue(eastl::DequeIterator_EA__AutoRefCount_SP__cVehicle__EA__AutoRefCount_SP__cVehicle____EA__AutoRefCount_SP__cVehicle____64_, const EA::AutoRefCount_SP__cVehicle_ *);
        void DoPushFront(const EA::AutoRefCount_SP__cVehicle_ *);
        void DoPushBack(const EA::AutoRefCount_SP__cVehicle_ *);
        void DoPopFront();
        void DoPopBack();
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(deque_EA__AutoRefCount_SP__cVehicle__eastl__allocator_64_) == 0x2c, "eastl::deque_EA__AutoRefCount_SP__cVehicle__eastl__allocator_64_ size mismatch vs pre-release PDB");
}
