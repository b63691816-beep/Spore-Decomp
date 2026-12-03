#pragma once
#include "SP/cHierGrid_cCellRef.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cHierGrid__cCellRef_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2b1cf, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cHierGrid__cCellRef_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cHierGrid__cCellRef_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cHierGrid__cCellRef_eastl__sp_vector_allocator_(const eastl::vector_SP__cHierGrid__cCellRef_eastl__sp_vector_allocator_ *);
        vector_SP__cHierGrid__cCellRef_eastl__sp_vector_allocator_(unsigned int, const SP::cHierGrid_cCellRef *, const eastl::sp_vector_allocator *);
        vector_SP__cHierGrid__cCellRef_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cHierGrid__cCellRef_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cHierGrid__cCellRef_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cHierGrid__cCellRef_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cHierGrid_cCellRef *);
        const SP::cHierGrid_cCellRef * begin() const;
        SP::cHierGrid_cCellRef * begin();
        const SP::cHierGrid_cCellRef * end() const;
        SP::cHierGrid_cCellRef * end();
        eastl::reverse_iterator<SP::cHierGrid_cCellRef const *> rbegin() const;
        eastl::reverse_iterator<SP::cHierGrid_cCellRef *> rbegin();
        eastl::reverse_iterator<SP::cHierGrid_cCellRef const *> rend() const;
        eastl::reverse_iterator<SP::cHierGrid_cCellRef *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cHierGrid_cCellRef *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cHierGrid_cCellRef * data() const;
        SP::cHierGrid_cCellRef * data();
        const SP::cHierGrid_cCellRef * operator[](unsigned int) const;
        SP::cHierGrid_cCellRef * operator[](unsigned int);
        const SP::cHierGrid_cCellRef * at(unsigned int) const;
        SP::cHierGrid_cCellRef * at(unsigned int);
        const SP::cHierGrid_cCellRef * front() const;
        SP::cHierGrid_cCellRef * front();
        const SP::cHierGrid_cCellRef * back() const;
        SP::cHierGrid_cCellRef * back();
        void push_back();
        void push_back(const SP::cHierGrid_cCellRef *);
        void pop_back();
        void insert(SP::cHierGrid_cCellRef *, unsigned int, const SP::cHierGrid_cCellRef *);
        SP::cHierGrid_cCellRef * insert(SP::cHierGrid_cCellRef *, const SP::cHierGrid_cCellRef *);
        SP::cHierGrid_cCellRef * erase(SP::cHierGrid_cCellRef *, SP::cHierGrid_cCellRef *);
        SP::cHierGrid_cCellRef * erase(SP::cHierGrid_cCellRef *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cHierGrid_cCellRef *);
    protected:
        void DoDestroyValues(SP::cHierGrid_cCellRef *, SP::cHierGrid_cCellRef *);
        void DoAssignValues(unsigned int, const SP::cHierGrid_cCellRef *);
        void DoInsertValues(SP::cHierGrid_cCellRef *, unsigned int, const SP::cHierGrid_cCellRef *);
        void DoInsertValue(SP::cHierGrid_cCellRef *, const SP::cHierGrid_cCellRef *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cHierGrid__cCellRef_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cHierGrid__cCellRef_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
