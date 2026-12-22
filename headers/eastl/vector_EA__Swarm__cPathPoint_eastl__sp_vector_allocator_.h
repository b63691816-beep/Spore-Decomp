#pragma once
namespace EA { namespace Swarm { class cPathPoint; }}
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__Swarm__cPathPoint_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2644d, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Swarm__cPathPoint_eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__Swarm__cPathPoint_eastl__sp_vector_allocator_
    {
    public:
        vector_EA__Swarm__cPathPoint_eastl__sp_vector_allocator_(const eastl::vector_EA__Swarm__cPathPoint_eastl__sp_vector_allocator_ *);
        vector_EA__Swarm__cPathPoint_eastl__sp_vector_allocator_(unsigned int, const EA::Swarm::cPathPoint *, const eastl::sp_vector_allocator *);
        vector_EA__Swarm__cPathPoint_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__Swarm__cPathPoint_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__Swarm__cPathPoint_eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__Swarm__cPathPoint_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const EA::Swarm::cPathPoint *);
        const EA::Swarm::cPathPoint * begin() const;
        EA::Swarm::cPathPoint * begin();
        const EA::Swarm::cPathPoint * end() const;
        EA::Swarm::cPathPoint * end();
        eastl::reverse_iterator<EA::Swarm::cPathPoint const *> rbegin() const;
        eastl::reverse_iterator<EA::Swarm::cPathPoint *> rbegin();
        eastl::reverse_iterator<EA::Swarm::cPathPoint const *> rend() const;
        eastl::reverse_iterator<EA::Swarm::cPathPoint *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::Swarm::cPathPoint *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::Swarm::cPathPoint * data() const;
        EA::Swarm::cPathPoint * data();
        const EA::Swarm::cPathPoint * operator[](unsigned int) const;
        EA::Swarm::cPathPoint * operator[](unsigned int);
        const EA::Swarm::cPathPoint * at(unsigned int) const;
        EA::Swarm::cPathPoint * at(unsigned int);
        const EA::Swarm::cPathPoint * front() const;
        EA::Swarm::cPathPoint * front();
        const EA::Swarm::cPathPoint * back() const;
        EA::Swarm::cPathPoint * back();
        void push_back();
        void push_back(const EA::Swarm::cPathPoint *);
        void pop_back();
        void insert(EA::Swarm::cPathPoint *, unsigned int, const EA::Swarm::cPathPoint *);
        EA::Swarm::cPathPoint * insert(EA::Swarm::cPathPoint *, const EA::Swarm::cPathPoint *);
        EA::Swarm::cPathPoint * erase(EA::Swarm::cPathPoint *, EA::Swarm::cPathPoint *);
        EA::Swarm::cPathPoint * erase(EA::Swarm::cPathPoint *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::Swarm::cPathPoint *);
    protected:
        void DoDestroyValues(EA::Swarm::cPathPoint *, EA::Swarm::cPathPoint *);
        void DoAssignValues(unsigned int, const EA::Swarm::cPathPoint *);
        void DoInsertValues(EA::Swarm::cPathPoint *, unsigned int, const EA::Swarm::cPathPoint *);
        void DoInsertValue(EA::Swarm::cPathPoint *, const EA::Swarm::cPathPoint *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Swarm__cPathPoint_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__Swarm__cPathPoint_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
