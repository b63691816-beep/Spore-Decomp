#pragma once
namespace SP { class cCreatureTreeData; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cCreatureTreeData_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x15a86, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cCreatureTreeData_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cCreatureTreeData_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cCreatureTreeData_eastl__sp_vector_allocator_(const eastl::vector_SP__cCreatureTreeData_eastl__sp_vector_allocator_ *);
        vector_SP__cCreatureTreeData_eastl__sp_vector_allocator_(unsigned int, const SP::cCreatureTreeData *, const eastl::sp_vector_allocator *);
        vector_SP__cCreatureTreeData_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cCreatureTreeData_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cCreatureTreeData_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cCreatureTreeData_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cCreatureTreeData *);
        const SP::cCreatureTreeData * begin() const;
        SP::cCreatureTreeData * begin();
        const SP::cCreatureTreeData * end() const;
        SP::cCreatureTreeData * end();
        eastl::reverse_iterator<SP::cCreatureTreeData const *> rbegin() const;
        eastl::reverse_iterator<SP::cCreatureTreeData *> rbegin();
        eastl::reverse_iterator<SP::cCreatureTreeData const *> rend() const;
        eastl::reverse_iterator<SP::cCreatureTreeData *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cCreatureTreeData *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cCreatureTreeData * data() const;
        SP::cCreatureTreeData * data();
        const SP::cCreatureTreeData * operator[](unsigned int) const;
        SP::cCreatureTreeData * operator[](unsigned int);
        const SP::cCreatureTreeData * at(unsigned int) const;
        SP::cCreatureTreeData * at(unsigned int);
        const SP::cCreatureTreeData * front() const;
        SP::cCreatureTreeData * front();
        const SP::cCreatureTreeData * back() const;
        SP::cCreatureTreeData * back();
        void push_back();
        void push_back(const SP::cCreatureTreeData *);
        void pop_back();
        void insert(SP::cCreatureTreeData *, unsigned int, const SP::cCreatureTreeData *);
        SP::cCreatureTreeData * insert(SP::cCreatureTreeData *, const SP::cCreatureTreeData *);
        SP::cCreatureTreeData * erase(SP::cCreatureTreeData *, SP::cCreatureTreeData *);
        SP::cCreatureTreeData * erase(SP::cCreatureTreeData *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cCreatureTreeData *);
    protected:
        void DoDestroyValues(SP::cCreatureTreeData *, SP::cCreatureTreeData *);
        void DoAssignValues(unsigned int, const SP::cCreatureTreeData *);
        void DoInsertValues(SP::cCreatureTreeData *, unsigned int, const SP::cCreatureTreeData *);
        void DoInsertValue(SP::cCreatureTreeData *, const SP::cCreatureTreeData *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cCreatureTreeData_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cCreatureTreeData_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
