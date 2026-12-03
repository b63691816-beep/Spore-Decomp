#pragma once
namespace SP { class cWallData; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cWallData_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x22a1e, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cWallData_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cWallData_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cWallData_eastl__sp_vector_allocator_(const eastl::vector_SP__cWallData_eastl__sp_vector_allocator_ *);
        vector_SP__cWallData_eastl__sp_vector_allocator_(unsigned int, const SP::cWallData *, const eastl::sp_vector_allocator *);
        vector_SP__cWallData_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cWallData_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cWallData_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cWallData_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cWallData *);
        const SP::cWallData * begin() const;
        SP::cWallData * begin();
        const SP::cWallData * end() const;
        SP::cWallData * end();
        eastl::reverse_iterator<SP::cWallData const *> rbegin() const;
        eastl::reverse_iterator<SP::cWallData *> rbegin();
        eastl::reverse_iterator<SP::cWallData const *> rend() const;
        eastl::reverse_iterator<SP::cWallData *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cWallData *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cWallData * data() const;
        SP::cWallData * data();
        const SP::cWallData * operator[](unsigned int) const;
        SP::cWallData * operator[](unsigned int);
        const SP::cWallData * at(unsigned int) const;
        SP::cWallData * at(unsigned int);
        const SP::cWallData * front() const;
        SP::cWallData * front();
        const SP::cWallData * back() const;
        SP::cWallData * back();
        void push_back();
        void push_back(const SP::cWallData *);
        void pop_back();
        void insert(SP::cWallData *, unsigned int, const SP::cWallData *);
        SP::cWallData * insert(SP::cWallData *, const SP::cWallData *);
        SP::cWallData * erase(SP::cWallData *, SP::cWallData *);
        SP::cWallData * erase(SP::cWallData *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cWallData *);
    protected:
        void DoDestroyValues(SP::cWallData *, SP::cWallData *);
        void DoAssignValues(unsigned int, const SP::cWallData *);
        void DoInsertValues(SP::cWallData *, unsigned int, const SP::cWallData *);
        void DoInsertValue(SP::cWallData *, const SP::cWallData *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cWallData_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cWallData_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
