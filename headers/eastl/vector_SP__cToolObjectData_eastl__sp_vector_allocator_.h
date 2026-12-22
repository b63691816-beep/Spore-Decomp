#pragma once
namespace SP { class cToolObjectData; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cToolObjectData_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0xdd84, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cToolObjectData_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cToolObjectData_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cToolObjectData_eastl__sp_vector_allocator_(const eastl::vector_SP__cToolObjectData_eastl__sp_vector_allocator_ *);
        vector_SP__cToolObjectData_eastl__sp_vector_allocator_(unsigned int, const SP::cToolObjectData *, const eastl::sp_vector_allocator *);
        vector_SP__cToolObjectData_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cToolObjectData_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cToolObjectData_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cToolObjectData_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cToolObjectData *);
        const SP::cToolObjectData * begin() const;
        SP::cToolObjectData * begin();
        const SP::cToolObjectData * end() const;
        SP::cToolObjectData * end();
        eastl::reverse_iterator<SP::cToolObjectData const *> rbegin() const;
        eastl::reverse_iterator<SP::cToolObjectData *> rbegin();
        eastl::reverse_iterator<SP::cToolObjectData const *> rend() const;
        eastl::reverse_iterator<SP::cToolObjectData *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cToolObjectData *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cToolObjectData * data() const;
        SP::cToolObjectData * data();
        const SP::cToolObjectData * operator[](unsigned int) const;
        SP::cToolObjectData * operator[](unsigned int);
        const SP::cToolObjectData * at(unsigned int) const;
        SP::cToolObjectData * at(unsigned int);
        const SP::cToolObjectData * front() const;
        SP::cToolObjectData * front();
        const SP::cToolObjectData * back() const;
        SP::cToolObjectData * back();
        void push_back();
        void push_back(const SP::cToolObjectData *);
        void pop_back();
        void insert(SP::cToolObjectData *, unsigned int, const SP::cToolObjectData *);
        SP::cToolObjectData * insert(SP::cToolObjectData *, const SP::cToolObjectData *);
        SP::cToolObjectData * erase(SP::cToolObjectData *, SP::cToolObjectData *);
        SP::cToolObjectData * erase(SP::cToolObjectData *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cToolObjectData *);
    protected:
        void DoDestroyValues(SP::cToolObjectData *, SP::cToolObjectData *);
        void DoAssignValues(unsigned int, const SP::cToolObjectData *);
        void DoInsertValues(SP::cToolObjectData *, unsigned int, const SP::cToolObjectData *);
        void DoInsertValue(SP::cToolObjectData *, const SP::cToolObjectData *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cToolObjectData_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cToolObjectData_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
