#pragma once
namespace SP { class cGonzagoTimer; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cGonzagoTimer_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x22b05, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cGonzagoTimer_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cGonzagoTimer_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cGonzagoTimer_eastl__sp_vector_allocator_(const eastl::vector_SP__cGonzagoTimer_eastl__sp_vector_allocator_ *);
        vector_SP__cGonzagoTimer_eastl__sp_vector_allocator_(unsigned int, const SP::cGonzagoTimer *, const eastl::sp_vector_allocator *);
        vector_SP__cGonzagoTimer_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cGonzagoTimer_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cGonzagoTimer_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cGonzagoTimer_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cGonzagoTimer *);
        const SP::cGonzagoTimer * begin() const;
        SP::cGonzagoTimer * begin();
        const SP::cGonzagoTimer * end() const;
        SP::cGonzagoTimer * end();
        eastl::reverse_iterator<SP::cGonzagoTimer const *> rbegin() const;
        eastl::reverse_iterator<SP::cGonzagoTimer *> rbegin();
        eastl::reverse_iterator<SP::cGonzagoTimer const *> rend() const;
        eastl::reverse_iterator<SP::cGonzagoTimer *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cGonzagoTimer *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cGonzagoTimer * data() const;
        SP::cGonzagoTimer * data();
        const SP::cGonzagoTimer * operator[](unsigned int) const;
        SP::cGonzagoTimer * operator[](unsigned int);
        const SP::cGonzagoTimer * at(unsigned int) const;
        SP::cGonzagoTimer * at(unsigned int);
        const SP::cGonzagoTimer * front() const;
        SP::cGonzagoTimer * front();
        const SP::cGonzagoTimer * back() const;
        SP::cGonzagoTimer * back();
        void push_back();
        void push_back(const SP::cGonzagoTimer *);
        void pop_back();
        void insert(SP::cGonzagoTimer *, unsigned int, const SP::cGonzagoTimer *);
        SP::cGonzagoTimer * insert(SP::cGonzagoTimer *, const SP::cGonzagoTimer *);
        SP::cGonzagoTimer * erase(SP::cGonzagoTimer *, SP::cGonzagoTimer *);
        SP::cGonzagoTimer * erase(SP::cGonzagoTimer *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cGonzagoTimer *);
    protected:
        void DoDestroyValues(SP::cGonzagoTimer *, SP::cGonzagoTimer *);
        void DoAssignValues(unsigned int, const SP::cGonzagoTimer *);
        void DoInsertValues(SP::cGonzagoTimer *, unsigned int, const SP::cGonzagoTimer *);
        void DoInsertValue(SP::cGonzagoTimer *, const SP::cGonzagoTimer *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cGonzagoTimer_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cGonzagoTimer_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
