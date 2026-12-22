#pragma once
namespace EA { namespace Swarm { class cSurfaceRec; }}
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__Swarm__cSurfaceRec_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x250d2, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Swarm__cSurfaceRec_eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__Swarm__cSurfaceRec_eastl__sp_vector_allocator_
    {
    public:
        vector_EA__Swarm__cSurfaceRec_eastl__sp_vector_allocator_(const eastl::vector_EA__Swarm__cSurfaceRec_eastl__sp_vector_allocator_ *);
        vector_EA__Swarm__cSurfaceRec_eastl__sp_vector_allocator_(unsigned int, const EA::Swarm::cSurfaceRec *, const eastl::sp_vector_allocator *);
        vector_EA__Swarm__cSurfaceRec_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__Swarm__cSurfaceRec_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__Swarm__cSurfaceRec_eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__Swarm__cSurfaceRec_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const EA::Swarm::cSurfaceRec *);
        const EA::Swarm::cSurfaceRec * begin() const;
        EA::Swarm::cSurfaceRec * begin();
        const EA::Swarm::cSurfaceRec * end() const;
        EA::Swarm::cSurfaceRec * end();
        eastl::reverse_iterator<EA::Swarm::cSurfaceRec const *> rbegin() const;
        eastl::reverse_iterator<EA::Swarm::cSurfaceRec *> rbegin();
        eastl::reverse_iterator<EA::Swarm::cSurfaceRec const *> rend() const;
        eastl::reverse_iterator<EA::Swarm::cSurfaceRec *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::Swarm::cSurfaceRec *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::Swarm::cSurfaceRec * data() const;
        EA::Swarm::cSurfaceRec * data();
        const EA::Swarm::cSurfaceRec * operator[](unsigned int) const;
        EA::Swarm::cSurfaceRec * operator[](unsigned int);
        const EA::Swarm::cSurfaceRec * at(unsigned int) const;
        EA::Swarm::cSurfaceRec * at(unsigned int);
        const EA::Swarm::cSurfaceRec * front() const;
        EA::Swarm::cSurfaceRec * front();
        const EA::Swarm::cSurfaceRec * back() const;
        EA::Swarm::cSurfaceRec * back();
        void push_back();
        void push_back(const EA::Swarm::cSurfaceRec *);
        void pop_back();
        void insert(EA::Swarm::cSurfaceRec *, unsigned int, const EA::Swarm::cSurfaceRec *);
        EA::Swarm::cSurfaceRec * insert(EA::Swarm::cSurfaceRec *, const EA::Swarm::cSurfaceRec *);
        EA::Swarm::cSurfaceRec * erase(EA::Swarm::cSurfaceRec *, EA::Swarm::cSurfaceRec *);
        EA::Swarm::cSurfaceRec * erase(EA::Swarm::cSurfaceRec *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::Swarm::cSurfaceRec *);
    protected:
        void DoDestroyValues(EA::Swarm::cSurfaceRec *, EA::Swarm::cSurfaceRec *);
        void DoAssignValues(unsigned int, const EA::Swarm::cSurfaceRec *);
        void DoInsertValues(EA::Swarm::cSurfaceRec *, unsigned int, const EA::Swarm::cSurfaceRec *);
        void DoInsertValue(EA::Swarm::cSurfaceRec *, const EA::Swarm::cSurfaceRec *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Swarm__cSurfaceRec_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__Swarm__cSurfaceRec_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
