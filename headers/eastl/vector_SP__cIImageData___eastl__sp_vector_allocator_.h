#pragma once
namespace SP { class cIImageData; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cIImageData___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x45ef4, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cIImageData___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cIImageData___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cIImageData___eastl__sp_vector_allocator_(const eastl::vector_SP__cIImageData___eastl__sp_vector_allocator_ *);
        vector_SP__cIImageData___eastl__sp_vector_allocator_(unsigned int, SP::cIImageData * *, const eastl::sp_vector_allocator *);
        vector_SP__cIImageData___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cIImageData___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cIImageData___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cIImageData___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::cIImageData * *);
        SP::cIImageData * * begin();
        SP::cIImageData * * begin() const;
        SP::cIImageData * * end();
        SP::cIImageData * * end() const;
        eastl::reverse_iterator<SP::cIImageData * const *> rbegin() const;
        eastl::reverse_iterator<SP::cIImageData * *> rbegin();
        eastl::reverse_iterator<SP::cIImageData * const *> rend() const;
        eastl::reverse_iterator<SP::cIImageData * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cIImageData * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cIImageData * * data();
        SP::cIImageData * * data() const;
        SP::cIImageData * * operator[](unsigned int);
        SP::cIImageData * * operator[](unsigned int) const;
        SP::cIImageData * * at(unsigned int);
        SP::cIImageData * * at(unsigned int) const;
        SP::cIImageData * * front();
        SP::cIImageData * * front() const;
        SP::cIImageData * * back();
        SP::cIImageData * * back() const;
        void push_back();
        void push_back(SP::cIImageData * *);
        void pop_back();
        void insert(SP::cIImageData * *, unsigned int, SP::cIImageData * *);
        SP::cIImageData * * insert(SP::cIImageData * *, SP::cIImageData * *);
        SP::cIImageData * * erase(SP::cIImageData * *, SP::cIImageData * *);
        SP::cIImageData * * erase(SP::cIImageData * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cIImageData * *);
    protected:
        void DoDestroyValues(SP::cIImageData * *, SP::cIImageData * *);
        void DoAssignValues(unsigned int, SP::cIImageData * *);
        void DoInsertValues(SP::cIImageData * *, unsigned int, SP::cIImageData * *);
        void DoInsertValue(SP::cIImageData * *, SP::cIImageData * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cIImageData___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cIImageData___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
