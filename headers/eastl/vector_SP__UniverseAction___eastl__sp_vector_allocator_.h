#pragma once
namespace SP { class UniverseAction; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__UniverseAction___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x23522, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__UniverseAction___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__UniverseAction___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__UniverseAction___eastl__sp_vector_allocator_(const eastl::vector_SP__UniverseAction___eastl__sp_vector_allocator_ *);
        vector_SP__UniverseAction___eastl__sp_vector_allocator_(unsigned int, SP::UniverseAction * *, const eastl::sp_vector_allocator *);
        vector_SP__UniverseAction___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__UniverseAction___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__UniverseAction___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__UniverseAction___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::UniverseAction * *);
        SP::UniverseAction * * begin();
        SP::UniverseAction * * begin() const;
        SP::UniverseAction * * end();
        SP::UniverseAction * * end() const;
        eastl::reverse_iterator<SP::UniverseAction * const *> rbegin() const;
        eastl::reverse_iterator<SP::UniverseAction * *> rbegin();
        eastl::reverse_iterator<SP::UniverseAction * const *> rend() const;
        eastl::reverse_iterator<SP::UniverseAction * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::UniverseAction * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::UniverseAction * * data();
        SP::UniverseAction * * data() const;
        SP::UniverseAction * * operator[](unsigned int);
        SP::UniverseAction * * operator[](unsigned int) const;
        SP::UniverseAction * * at(unsigned int);
        SP::UniverseAction * * at(unsigned int) const;
        SP::UniverseAction * * front();
        SP::UniverseAction * * front() const;
        SP::UniverseAction * * back();
        SP::UniverseAction * * back() const;
        void push_back();
        void push_back(SP::UniverseAction * *);
        void pop_back();
        void insert(SP::UniverseAction * *, unsigned int, SP::UniverseAction * *);
        SP::UniverseAction * * insert(SP::UniverseAction * *, SP::UniverseAction * *);
        SP::UniverseAction * * erase(SP::UniverseAction * *, SP::UniverseAction * *);
        SP::UniverseAction * * erase(SP::UniverseAction * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::UniverseAction * *);
    protected:
        void DoDestroyValues(SP::UniverseAction * *, SP::UniverseAction * *);
        void DoAssignValues(unsigned int, SP::UniverseAction * *);
        void DoInsertValues(SP::UniverseAction * *, unsigned int, SP::UniverseAction * *);
        void DoInsertValue(SP::UniverseAction * *, SP::UniverseAction * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__UniverseAction___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__UniverseAction___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
