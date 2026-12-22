#pragma once
namespace SP { class cGameModelAnimData; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cGameModelAnimData_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3638a, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cGameModelAnimData_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cGameModelAnimData_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cGameModelAnimData_eastl__sp_vector_allocator_(const eastl::vector_SP__cGameModelAnimData_eastl__sp_vector_allocator_ *);
        vector_SP__cGameModelAnimData_eastl__sp_vector_allocator_(unsigned int, const SP::cGameModelAnimData *, const eastl::sp_vector_allocator *);
        vector_SP__cGameModelAnimData_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cGameModelAnimData_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cGameModelAnimData_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cGameModelAnimData_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cGameModelAnimData *);
        const SP::cGameModelAnimData * begin() const;
        SP::cGameModelAnimData * begin();
        const SP::cGameModelAnimData * end() const;
        SP::cGameModelAnimData * end();
        eastl::reverse_iterator<SP::cGameModelAnimData const *> rbegin() const;
        eastl::reverse_iterator<SP::cGameModelAnimData *> rbegin();
        eastl::reverse_iterator<SP::cGameModelAnimData const *> rend() const;
        eastl::reverse_iterator<SP::cGameModelAnimData *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cGameModelAnimData *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cGameModelAnimData * data() const;
        SP::cGameModelAnimData * data();
        const SP::cGameModelAnimData * operator[](unsigned int) const;
        SP::cGameModelAnimData * operator[](unsigned int);
        const SP::cGameModelAnimData * at(unsigned int) const;
        SP::cGameModelAnimData * at(unsigned int);
        const SP::cGameModelAnimData * front() const;
        SP::cGameModelAnimData * front();
        const SP::cGameModelAnimData * back() const;
        SP::cGameModelAnimData * back();
        void push_back();
        void push_back(const SP::cGameModelAnimData *);
        void pop_back();
        void insert(SP::cGameModelAnimData *, unsigned int, const SP::cGameModelAnimData *);
        SP::cGameModelAnimData * insert(SP::cGameModelAnimData *, const SP::cGameModelAnimData *);
        SP::cGameModelAnimData * erase(SP::cGameModelAnimData *, SP::cGameModelAnimData *);
        SP::cGameModelAnimData * erase(SP::cGameModelAnimData *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cGameModelAnimData *);
    protected:
        void DoDestroyValues(SP::cGameModelAnimData *, SP::cGameModelAnimData *);
        void DoAssignValues(unsigned int, const SP::cGameModelAnimData *);
        void DoInsertValues(SP::cGameModelAnimData *, unsigned int, const SP::cGameModelAnimData *);
        void DoInsertValue(SP::cGameModelAnimData *, const SP::cGameModelAnimData *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cGameModelAnimData_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cGameModelAnimData_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
