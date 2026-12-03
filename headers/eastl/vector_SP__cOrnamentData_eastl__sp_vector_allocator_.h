#pragma once
namespace SP { class cOrnamentData; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cOrnamentData_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x229d3, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cOrnamentData_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cOrnamentData_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cOrnamentData_eastl__sp_vector_allocator_(const eastl::vector_SP__cOrnamentData_eastl__sp_vector_allocator_ *);
        vector_SP__cOrnamentData_eastl__sp_vector_allocator_(unsigned int, const SP::cOrnamentData *, const eastl::sp_vector_allocator *);
        vector_SP__cOrnamentData_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cOrnamentData_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cOrnamentData_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cOrnamentData_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cOrnamentData *);
        const SP::cOrnamentData * begin() const;
        SP::cOrnamentData * begin();
        const SP::cOrnamentData * end() const;
        SP::cOrnamentData * end();
        eastl::reverse_iterator<SP::cOrnamentData const *> rbegin() const;
        eastl::reverse_iterator<SP::cOrnamentData *> rbegin();
        eastl::reverse_iterator<SP::cOrnamentData const *> rend() const;
        eastl::reverse_iterator<SP::cOrnamentData *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cOrnamentData *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cOrnamentData * data() const;
        SP::cOrnamentData * data();
        const SP::cOrnamentData * operator[](unsigned int) const;
        SP::cOrnamentData * operator[](unsigned int);
        const SP::cOrnamentData * at(unsigned int) const;
        SP::cOrnamentData * at(unsigned int);
        const SP::cOrnamentData * front() const;
        SP::cOrnamentData * front();
        const SP::cOrnamentData * back() const;
        SP::cOrnamentData * back();
        void push_back();
        void push_back(const SP::cOrnamentData *);
        void pop_back();
        void insert(SP::cOrnamentData *, unsigned int, const SP::cOrnamentData *);
        SP::cOrnamentData * insert(SP::cOrnamentData *, const SP::cOrnamentData *);
        SP::cOrnamentData * erase(SP::cOrnamentData *, SP::cOrnamentData *);
        SP::cOrnamentData * erase(SP::cOrnamentData *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cOrnamentData *);
    protected:
        void DoDestroyValues(SP::cOrnamentData *, SP::cOrnamentData *);
        void DoAssignValues(unsigned int, const SP::cOrnamentData *);
        void DoInsertValues(SP::cOrnamentData *, unsigned int, const SP::cOrnamentData *);
        void DoInsertValue(SP::cOrnamentData *, const SP::cOrnamentData *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cOrnamentData_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cOrnamentData_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
