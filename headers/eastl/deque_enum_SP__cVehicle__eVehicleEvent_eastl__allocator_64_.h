#pragma once
#include "SP/cVehicle_eVehicleEvent.h"
namespace eastl { class allocator; }
#include "eastl/DequeBase_enum_SP__cVehicle__eVehicleEvent_eastl__allocator_64_.h"
#include "eastl/DequeIterator_enum_SP__cVehicle__eVehicleEvent_enum_SP__cVehicle__eVehicleEvent___enum_SP__d0a95621.h"
// Generated from App1.pdb TPI stream - type_index=0x1240d, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class deque_enum_SP__cVehicle__eVehicleEvent_eastl__allocator_64_ : public eastl::DequeBase_enum_SP__cVehicle__eVehicleEvent_eastl__allocator_64_
    {
    public:
        deque_enum_SP__cVehicle__eVehicleEvent_eastl__allocator_64_(const eastl::deque_enum_SP__cVehicle__eVehicleEvent_eastl__allocator_64_ *);
        deque_enum_SP__cVehicle__eVehicleEvent_eastl__allocator_64_(unsigned int, const SP::cVehicle_eVehicleEvent *, const eastl::allocator *);
        deque_enum_SP__cVehicle__eVehicleEvent_eastl__allocator_64_(unsigned int, const eastl::allocator *);
        deque_enum_SP__cVehicle__eVehicleEvent_eastl__allocator_64_(const eastl::allocator *);
        ~deque_enum_SP__cVehicle__eVehicleEvent_eastl__allocator_64_();
        void assign(unsigned int, const SP::cVehicle_eVehicleEvent *);
        eastl::DequeIterator_enum_SP__cVehicle__eVehicleEvent_enum_SP__cVehicle__eVehicleEvent___enum_SP__cVehicle__eVehicleEvent___64_ begin();
        eastl::DequeIterator_enum_SP__cVehicle__eVehicleEvent_enum_SP__cVehicle__eVehicleEvent___enum_SP__cVehicle__eVehicleEvent___64_ end();
        eastl::reverse_iterator<eastl::DequeIterator_enum_SP__cVehicle__eVehicleEvent_enum_SP__cVehicle__eVehicleEvent___enum_SP__cVehicle__eVehicleEvent___64_ > rbegin();
        eastl::reverse_iterator<eastl::DequeIterator_enum_SP__cVehicle__eVehicleEvent_enum_SP__cVehicle__eVehicleEvent___enum_SP__cVehicle__eVehicleEvent___64_ > rend();
        bool8 empty();
        unsigned int size();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cVehicle_eVehicleEvent *);
        const SP::cVehicle_eVehicleEvent * operator[](unsigned int) const;
        SP::cVehicle_eVehicleEvent * operator[](unsigned int);
        const SP::cVehicle_eVehicleEvent * at(unsigned int) const;
        SP::cVehicle_eVehicleEvent * at(unsigned int);
        const SP::cVehicle_eVehicleEvent * front() const;
        SP::cVehicle_eVehicleEvent * front();
        const SP::cVehicle_eVehicleEvent * back() const;
        SP::cVehicle_eVehicleEvent * back();
        void push_front();
        void push_front(const SP::cVehicle_eVehicleEvent *);
        void push_back();
        void push_back(const SP::cVehicle_eVehicleEvent *);
        void pop_front();
        void pop_back();
        void insert(eastl::DequeIterator_enum_SP__cVehicle__eVehicleEvent_enum_SP__cVehicle__eVehicleEvent___enum_SP__cVehicle__eVehicleEvent___64_, unsigned int, const SP::cVehicle_eVehicleEvent *);
        eastl::DequeIterator_enum_SP__cVehicle__eVehicleEvent_enum_SP__cVehicle__eVehicleEvent___enum_SP__cVehicle__eVehicleEvent___64_ insert(eastl::DequeIterator_enum_SP__cVehicle__eVehicleEvent_enum_SP__cVehicle__eVehicleEvent___enum_SP__cVehicle__eVehicleEvent___64_, const SP::cVehicle_eVehicleEvent *);
        eastl::DequeIterator_enum_SP__cVehicle__eVehicleEvent_enum_SP__cVehicle__eVehicleEvent___enum_SP__cVehicle__eVehicleEvent___64_ erase(eastl::DequeIterator_enum_SP__cVehicle__eVehicleEvent_enum_SP__cVehicle__eVehicleEvent___enum_SP__cVehicle__eVehicleEvent___64_, eastl::DequeIterator_enum_SP__cVehicle__eVehicleEvent_enum_SP__cVehicle__eVehicleEvent___enum_SP__cVehicle__eVehicleEvent___64_);
        eastl::DequeIterator_enum_SP__cVehicle__eVehicleEvent_enum_SP__cVehicle__eVehicleEvent___enum_SP__cVehicle__eVehicleEvent___64_ erase(eastl::DequeIterator_enum_SP__cVehicle__eVehicleEvent_enum_SP__cVehicle__eVehicleEvent___enum_SP__cVehicle__eVehicleEvent___64_);
        void clear();
        void swap(eastl::deque_enum_SP__cVehicle__eVehicleEvent_eastl__allocator_64_ *);
        bool8 validate();
        int validate_iterator(eastl::DequeIterator_enum_SP__cVehicle__eVehicleEvent_enum_SP__cVehicle__eVehicleEvent___enum_SP__cVehicle__eVehicleEvent___64_);
    protected:
        void DoFillInit(const SP::cVehicle_eVehicleEvent *);
        void DoAssignValues(unsigned int, const SP::cVehicle_eVehicleEvent *);
        void DoInsertValues(eastl::DequeIterator_enum_SP__cVehicle__eVehicleEvent_enum_SP__cVehicle__eVehicleEvent___enum_SP__cVehicle__eVehicleEvent___64_, unsigned int, const SP::cVehicle_eVehicleEvent *);
        eastl::DequeIterator_enum_SP__cVehicle__eVehicleEvent_enum_SP__cVehicle__eVehicleEvent___enum_SP__cVehicle__eVehicleEvent___64_ DoInsertValue(eastl::DequeIterator_enum_SP__cVehicle__eVehicleEvent_enum_SP__cVehicle__eVehicleEvent___enum_SP__cVehicle__eVehicleEvent___64_, const SP::cVehicle_eVehicleEvent *);
        void DoPushFront(const SP::cVehicle_eVehicleEvent *);
        void DoPushBack(const SP::cVehicle_eVehicleEvent *);
        void DoPopFront();
        void DoPopBack();
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(deque_enum_SP__cVehicle__eVehicleEvent_eastl__allocator_64_) == 0x2c, "eastl::deque_enum_SP__cVehicle__eVehicleEvent_eastl__allocator_64_ size mismatch vs pre-release PDB");
}
