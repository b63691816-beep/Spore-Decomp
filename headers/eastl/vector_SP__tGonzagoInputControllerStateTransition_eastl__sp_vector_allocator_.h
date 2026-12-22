#pragma once
namespace SP { class tGonzagoInputControllerStateTransition; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__tGonzagoInputControllerStateTransition_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1332b, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__tGonzagoInputControllerStateTransition_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__tGonzagoInputControllerStateTransition_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__tGonzagoInputControllerStateTransition_eastl__sp_vector_allocator_(const eastl::vector_SP__tGonzagoInputControllerStateTransition_eastl__sp_vector_allocator_ *);
        vector_SP__tGonzagoInputControllerStateTransition_eastl__sp_vector_allocator_(unsigned int, const SP::tGonzagoInputControllerStateTransition *, const eastl::sp_vector_allocator *);
        vector_SP__tGonzagoInputControllerStateTransition_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__tGonzagoInputControllerStateTransition_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__tGonzagoInputControllerStateTransition_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__tGonzagoInputControllerStateTransition_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::tGonzagoInputControllerStateTransition *);
        const SP::tGonzagoInputControllerStateTransition * begin() const;
        SP::tGonzagoInputControllerStateTransition * begin();
        const SP::tGonzagoInputControllerStateTransition * end() const;
        SP::tGonzagoInputControllerStateTransition * end();
        eastl::reverse_iterator<SP::tGonzagoInputControllerStateTransition const *> rbegin() const;
        eastl::reverse_iterator<SP::tGonzagoInputControllerStateTransition *> rbegin();
        eastl::reverse_iterator<SP::tGonzagoInputControllerStateTransition const *> rend() const;
        eastl::reverse_iterator<SP::tGonzagoInputControllerStateTransition *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::tGonzagoInputControllerStateTransition *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::tGonzagoInputControllerStateTransition * data() const;
        SP::tGonzagoInputControllerStateTransition * data();
        const SP::tGonzagoInputControllerStateTransition * operator[](unsigned int) const;
        SP::tGonzagoInputControllerStateTransition * operator[](unsigned int);
        const SP::tGonzagoInputControllerStateTransition * at(unsigned int) const;
        SP::tGonzagoInputControllerStateTransition * at(unsigned int);
        const SP::tGonzagoInputControllerStateTransition * front() const;
        SP::tGonzagoInputControllerStateTransition * front();
        const SP::tGonzagoInputControllerStateTransition * back() const;
        SP::tGonzagoInputControllerStateTransition * back();
        void push_back();
        void push_back(const SP::tGonzagoInputControllerStateTransition *);
        void pop_back();
        void insert(SP::tGonzagoInputControllerStateTransition *, unsigned int, const SP::tGonzagoInputControllerStateTransition *);
        SP::tGonzagoInputControllerStateTransition * insert(SP::tGonzagoInputControllerStateTransition *, const SP::tGonzagoInputControllerStateTransition *);
        SP::tGonzagoInputControllerStateTransition * erase(SP::tGonzagoInputControllerStateTransition *, SP::tGonzagoInputControllerStateTransition *);
        SP::tGonzagoInputControllerStateTransition * erase(SP::tGonzagoInputControllerStateTransition *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::tGonzagoInputControllerStateTransition *);
    protected:
        void DoDestroyValues(SP::tGonzagoInputControllerStateTransition *, SP::tGonzagoInputControllerStateTransition *);
        void DoAssignValues(unsigned int, const SP::tGonzagoInputControllerStateTransition *);
        void DoInsertValues(SP::tGonzagoInputControllerStateTransition *, unsigned int, const SP::tGonzagoInputControllerStateTransition *);
        void DoInsertValue(SP::tGonzagoInputControllerStateTransition *, const SP::tGonzagoInputControllerStateTransition *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__tGonzagoInputControllerStateTransition_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__tGonzagoInputControllerStateTransition_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
