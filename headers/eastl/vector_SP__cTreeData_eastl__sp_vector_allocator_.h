#pragma once
namespace SP { class cTreeData; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cTreeData_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0xc7b0, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cTreeData_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cTreeData_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cTreeData_eastl__sp_vector_allocator_(const eastl::vector_SP__cTreeData_eastl__sp_vector_allocator_ *);
        vector_SP__cTreeData_eastl__sp_vector_allocator_(unsigned int, const SP::cTreeData *, const eastl::sp_vector_allocator *);
        vector_SP__cTreeData_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cTreeData_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cTreeData_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cTreeData_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cTreeData *);
        const SP::cTreeData * begin() const;
        SP::cTreeData * begin();
        const SP::cTreeData * end() const;
        SP::cTreeData * end();
        eastl::reverse_iterator<SP::cTreeData const *> rbegin() const;
        eastl::reverse_iterator<SP::cTreeData *> rbegin();
        eastl::reverse_iterator<SP::cTreeData const *> rend() const;
        eastl::reverse_iterator<SP::cTreeData *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cTreeData *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cTreeData * data() const;
        SP::cTreeData * data();
        const SP::cTreeData * operator[](unsigned int) const;
        SP::cTreeData * operator[](unsigned int);
        const SP::cTreeData * at(unsigned int) const;
        SP::cTreeData * at(unsigned int);
        const SP::cTreeData * front() const;
        SP::cTreeData * front();
        const SP::cTreeData * back() const;
        SP::cTreeData * back();
        void push_back();
        void push_back(const SP::cTreeData *);
        void pop_back();
        void insert(SP::cTreeData *, unsigned int, const SP::cTreeData *);
        SP::cTreeData * insert(SP::cTreeData *, const SP::cTreeData *);
        SP::cTreeData * erase(SP::cTreeData *, SP::cTreeData *);
        SP::cTreeData * erase(SP::cTreeData *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cTreeData *);
    protected:
        void DoDestroyValues(SP::cTreeData *, SP::cTreeData *);
        void DoAssignValues(unsigned int, const SP::cTreeData *);
        void DoInsertValues(SP::cTreeData *, unsigned int, const SP::cTreeData *);
        void DoInsertValue(SP::cTreeData *, const SP::cTreeData *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cTreeData_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cTreeData_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
