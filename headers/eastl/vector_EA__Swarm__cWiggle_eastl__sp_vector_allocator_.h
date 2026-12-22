#pragma once
namespace EA { namespace Swarm { class cWiggle; }}
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__Swarm__cWiggle_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x147b8, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Swarm__cWiggle_eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__Swarm__cWiggle_eastl__sp_vector_allocator_
    {
    public:
        vector_EA__Swarm__cWiggle_eastl__sp_vector_allocator_(const eastl::vector_EA__Swarm__cWiggle_eastl__sp_vector_allocator_ *);
        vector_EA__Swarm__cWiggle_eastl__sp_vector_allocator_(unsigned int, const EA::Swarm::cWiggle *, const eastl::sp_vector_allocator *);
        vector_EA__Swarm__cWiggle_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__Swarm__cWiggle_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__Swarm__cWiggle_eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__Swarm__cWiggle_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const EA::Swarm::cWiggle *);
        const EA::Swarm::cWiggle * begin() const;
        EA::Swarm::cWiggle * begin();
        const EA::Swarm::cWiggle * end() const;
        EA::Swarm::cWiggle * end();
        eastl::reverse_iterator<EA::Swarm::cWiggle const *> rbegin() const;
        eastl::reverse_iterator<EA::Swarm::cWiggle *> rbegin();
        eastl::reverse_iterator<EA::Swarm::cWiggle const *> rend() const;
        eastl::reverse_iterator<EA::Swarm::cWiggle *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::Swarm::cWiggle *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::Swarm::cWiggle * data() const;
        EA::Swarm::cWiggle * data();
        const EA::Swarm::cWiggle * operator[](unsigned int) const;
        EA::Swarm::cWiggle * operator[](unsigned int);
        const EA::Swarm::cWiggle * at(unsigned int) const;
        EA::Swarm::cWiggle * at(unsigned int);
        const EA::Swarm::cWiggle * front() const;
        EA::Swarm::cWiggle * front();
        const EA::Swarm::cWiggle * back() const;
        EA::Swarm::cWiggle * back();
        void push_back();
        void push_back(const EA::Swarm::cWiggle *);
        void pop_back();
        void insert(EA::Swarm::cWiggle *, unsigned int, const EA::Swarm::cWiggle *);
        EA::Swarm::cWiggle * insert(EA::Swarm::cWiggle *, const EA::Swarm::cWiggle *);
        EA::Swarm::cWiggle * erase(EA::Swarm::cWiggle *, EA::Swarm::cWiggle *);
        EA::Swarm::cWiggle * erase(EA::Swarm::cWiggle *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::Swarm::cWiggle *);
    protected:
        void DoDestroyValues(EA::Swarm::cWiggle *, EA::Swarm::cWiggle *);
        void DoAssignValues(unsigned int, const EA::Swarm::cWiggle *);
        void DoInsertValues(EA::Swarm::cWiggle *, unsigned int, const EA::Swarm::cWiggle *);
        void DoInsertValue(EA::Swarm::cWiggle *, const EA::Swarm::cWiggle *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Swarm__cWiggle_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__Swarm__cWiggle_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
