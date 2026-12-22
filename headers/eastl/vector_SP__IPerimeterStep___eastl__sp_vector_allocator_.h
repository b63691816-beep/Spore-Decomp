#pragma once
namespace SP { class IPerimeterStep; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__IPerimeterStep___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3be55, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__IPerimeterStep___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__IPerimeterStep___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__IPerimeterStep___eastl__sp_vector_allocator_(const eastl::vector_SP__IPerimeterStep___eastl__sp_vector_allocator_ *);
        vector_SP__IPerimeterStep___eastl__sp_vector_allocator_(unsigned int, SP::IPerimeterStep * *, const eastl::sp_vector_allocator *);
        vector_SP__IPerimeterStep___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__IPerimeterStep___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__IPerimeterStep___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__IPerimeterStep___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::IPerimeterStep * *);
        SP::IPerimeterStep * * begin();
        SP::IPerimeterStep * * begin() const;
        SP::IPerimeterStep * * end();
        SP::IPerimeterStep * * end() const;
        eastl::reverse_iterator<SP::IPerimeterStep * const *> rbegin() const;
        eastl::reverse_iterator<SP::IPerimeterStep * *> rbegin();
        eastl::reverse_iterator<SP::IPerimeterStep * const *> rend() const;
        eastl::reverse_iterator<SP::IPerimeterStep * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::IPerimeterStep * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::IPerimeterStep * * data();
        SP::IPerimeterStep * * data() const;
        SP::IPerimeterStep * * operator[](unsigned int);
        SP::IPerimeterStep * * operator[](unsigned int) const;
        SP::IPerimeterStep * * at(unsigned int);
        SP::IPerimeterStep * * at(unsigned int) const;
        SP::IPerimeterStep * * front();
        SP::IPerimeterStep * * front() const;
        SP::IPerimeterStep * * back();
        SP::IPerimeterStep * * back() const;
        void push_back();
        void push_back(SP::IPerimeterStep * *);
        void pop_back();
        void insert(SP::IPerimeterStep * *, unsigned int, SP::IPerimeterStep * *);
        SP::IPerimeterStep * * insert(SP::IPerimeterStep * *, SP::IPerimeterStep * *);
        SP::IPerimeterStep * * erase(SP::IPerimeterStep * *, SP::IPerimeterStep * *);
        SP::IPerimeterStep * * erase(SP::IPerimeterStep * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::IPerimeterStep * *);
    protected:
        void DoDestroyValues(SP::IPerimeterStep * *, SP::IPerimeterStep * *);
        void DoAssignValues(unsigned int, SP::IPerimeterStep * *);
        void DoInsertValues(SP::IPerimeterStep * *, unsigned int, SP::IPerimeterStep * *);
        void DoInsertValue(SP::IPerimeterStep * *, SP::IPerimeterStep * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__IPerimeterStep___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__IPerimeterStep___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
