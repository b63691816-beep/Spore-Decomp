#pragma once
namespace EA { namespace Swarm { class cDecalInternal; }}
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__Swarm__cDecalInternal___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x58141, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Swarm__cDecalInternal___eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__Swarm__cDecalInternal___eastl__sp_vector_allocator_
    {
    public:
        vector_EA__Swarm__cDecalInternal___eastl__sp_vector_allocator_(const eastl::vector_EA__Swarm__cDecalInternal___eastl__sp_vector_allocator_ *);
        vector_EA__Swarm__cDecalInternal___eastl__sp_vector_allocator_(unsigned int, EA::Swarm::cDecalInternal * *, const eastl::sp_vector_allocator *);
        vector_EA__Swarm__cDecalInternal___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__Swarm__cDecalInternal___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__Swarm__cDecalInternal___eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__Swarm__cDecalInternal___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, EA::Swarm::cDecalInternal * *);
        EA::Swarm::cDecalInternal * * begin();
        EA::Swarm::cDecalInternal * * begin() const;
        EA::Swarm::cDecalInternal * * end();
        EA::Swarm::cDecalInternal * * end() const;
        eastl::reverse_iterator<EA::Swarm::cDecalInternal * const *> rbegin() const;
        eastl::reverse_iterator<EA::Swarm::cDecalInternal * *> rbegin();
        eastl::reverse_iterator<EA::Swarm::cDecalInternal * const *> rend() const;
        eastl::reverse_iterator<EA::Swarm::cDecalInternal * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, EA::Swarm::cDecalInternal * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        EA::Swarm::cDecalInternal * * data();
        EA::Swarm::cDecalInternal * * data() const;
        EA::Swarm::cDecalInternal * * operator[](unsigned int);
        EA::Swarm::cDecalInternal * * operator[](unsigned int) const;
        EA::Swarm::cDecalInternal * * at(unsigned int);
        EA::Swarm::cDecalInternal * * at(unsigned int) const;
        EA::Swarm::cDecalInternal * * front();
        EA::Swarm::cDecalInternal * * front() const;
        EA::Swarm::cDecalInternal * * back();
        EA::Swarm::cDecalInternal * * back() const;
        void push_back();
        void push_back(EA::Swarm::cDecalInternal * *);
        void pop_back();
        void insert(EA::Swarm::cDecalInternal * *, unsigned int, EA::Swarm::cDecalInternal * *);
        EA::Swarm::cDecalInternal * * insert(EA::Swarm::cDecalInternal * *, EA::Swarm::cDecalInternal * *);
        EA::Swarm::cDecalInternal * * erase(EA::Swarm::cDecalInternal * *, EA::Swarm::cDecalInternal * *);
        EA::Swarm::cDecalInternal * * erase(EA::Swarm::cDecalInternal * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(EA::Swarm::cDecalInternal * *);
    protected:
        void DoDestroyValues(EA::Swarm::cDecalInternal * *, EA::Swarm::cDecalInternal * *);
        void DoAssignValues(unsigned int, EA::Swarm::cDecalInternal * *);
        void DoInsertValues(EA::Swarm::cDecalInternal * *, unsigned int, EA::Swarm::cDecalInternal * *);
        void DoInsertValue(EA::Swarm::cDecalInternal * *, EA::Swarm::cDecalInternal * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Swarm__cDecalInternal___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__Swarm__cDecalInternal___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
