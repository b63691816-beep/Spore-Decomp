#pragma once
#include "EA/AutoRefCount_EA__Swarm__cIComponent_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
#include "EA/Swarm/cIVisualEffect.h"
// Note: intentionally NOT including "EA/Swarm/cVisualEffect.h"
// (circular include - see cCollection vector-header fix notes for the
// identical shape). Only #include'd from cVisualEffect.h.
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__Swarm__cVisualEffect__cComponentRec_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x24642, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Swarm__cVisualEffect__cComponentRec_eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__Swarm__cVisualEffect__cComponentRec_eastl__sp_vector_allocator_
    {
    public:
        vector_EA__Swarm__cVisualEffect__cComponentRec_eastl__sp_vector_allocator_(const eastl::vector_EA__Swarm__cVisualEffect__cComponentRec_eastl__sp_vector_allocator_ *);
        vector_EA__Swarm__cVisualEffect__cComponentRec_eastl__sp_vector_allocator_(unsigned int, const EA::Swarm::cVisualEffect::cComponentRec *, const eastl::sp_vector_allocator *);
        vector_EA__Swarm__cVisualEffect__cComponentRec_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__Swarm__cVisualEffect__cComponentRec_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__Swarm__cVisualEffect__cComponentRec_eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__Swarm__cVisualEffect__cComponentRec_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const EA::Swarm::cVisualEffect::cComponentRec *);
        const EA::Swarm::cVisualEffect::cComponentRec * begin() const;
        EA::Swarm::cVisualEffect::cComponentRec * begin();
        const EA::Swarm::cVisualEffect::cComponentRec * end() const;
        EA::Swarm::cVisualEffect::cComponentRec * end();
        eastl::reverse_iterator<EA::Swarm::cVisualEffect::cComponentRec const *> rbegin() const;
        eastl::reverse_iterator<EA::Swarm::cVisualEffect::cComponentRec *> rbegin();
        eastl::reverse_iterator<EA::Swarm::cVisualEffect::cComponentRec const *> rend() const;
        eastl::reverse_iterator<EA::Swarm::cVisualEffect::cComponentRec *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::Swarm::cVisualEffect::cComponentRec *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::Swarm::cVisualEffect::cComponentRec * data() const;
        EA::Swarm::cVisualEffect::cComponentRec * data();
        const EA::Swarm::cVisualEffect::cComponentRec * operator[](unsigned int) const;
        EA::Swarm::cVisualEffect::cComponentRec * operator[](unsigned int);
        const EA::Swarm::cVisualEffect::cComponentRec * at(unsigned int) const;
        EA::Swarm::cVisualEffect::cComponentRec * at(unsigned int);
        const EA::Swarm::cVisualEffect::cComponentRec * front() const;
        EA::Swarm::cVisualEffect::cComponentRec * front();
        const EA::Swarm::cVisualEffect::cComponentRec * back() const;
        EA::Swarm::cVisualEffect::cComponentRec * back();
        void push_back();
        void push_back(const EA::Swarm::cVisualEffect::cComponentRec *);
        void pop_back();
        void insert(EA::Swarm::cVisualEffect::cComponentRec *, unsigned int, const EA::Swarm::cVisualEffect::cComponentRec *);
        EA::Swarm::cVisualEffect::cComponentRec * insert(EA::Swarm::cVisualEffect::cComponentRec *, const EA::Swarm::cVisualEffect::cComponentRec *);
        EA::Swarm::cVisualEffect::cComponentRec * erase(EA::Swarm::cVisualEffect::cComponentRec *, EA::Swarm::cVisualEffect::cComponentRec *);
        EA::Swarm::cVisualEffect::cComponentRec * erase(EA::Swarm::cVisualEffect::cComponentRec *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::Swarm::cVisualEffect::cComponentRec *);
    protected:
        void DoDestroyValues(EA::Swarm::cVisualEffect::cComponentRec *, EA::Swarm::cVisualEffect::cComponentRec *);
        void DoAssignValues(unsigned int, const EA::Swarm::cVisualEffect::cComponentRec *);
        void DoInsertValues(EA::Swarm::cVisualEffect::cComponentRec *, unsigned int, const EA::Swarm::cVisualEffect::cComponentRec *);
        void DoInsertValue(EA::Swarm::cVisualEffect::cComponentRec *, const EA::Swarm::cVisualEffect::cComponentRec *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Swarm__cVisualEffect__cComponentRec_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__Swarm__cVisualEffect__cComponentRec_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
