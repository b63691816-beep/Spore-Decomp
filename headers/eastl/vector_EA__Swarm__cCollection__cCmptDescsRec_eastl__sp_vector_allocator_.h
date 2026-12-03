#pragma once
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/Swarm/cIEffectsManager.h"
#include "EA/Swarm/tWorldState.h"
#include "EA/Swarm/tTimelineType.h"
// Note: see identical note in the sibling cAuxDescsRec vector header -
// intentionally NOT including "EA/Swarm/cCollection.h" (circular
// include; this file is only #include'd from within cCollection.h
// itself, after cCmptDescsRec's nested-class definition).
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__Swarm__cCollection__cCmptDescsRec_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x24403, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Swarm__cCollection__cCmptDescsRec_eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__Swarm__cCollection__cCmptDescsRec_eastl__sp_vector_allocator_
    {
    public:
        vector_EA__Swarm__cCollection__cCmptDescsRec_eastl__sp_vector_allocator_(const eastl::vector_EA__Swarm__cCollection__cCmptDescsRec_eastl__sp_vector_allocator_ *);
        vector_EA__Swarm__cCollection__cCmptDescsRec_eastl__sp_vector_allocator_(unsigned int, const EA::Swarm::cCollection::cCmptDescsRec *, const eastl::sp_vector_allocator *);
        vector_EA__Swarm__cCollection__cCmptDescsRec_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__Swarm__cCollection__cCmptDescsRec_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__Swarm__cCollection__cCmptDescsRec_eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__Swarm__cCollection__cCmptDescsRec_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const EA::Swarm::cCollection::cCmptDescsRec *);
        const EA::Swarm::cCollection::cCmptDescsRec * begin() const;
        EA::Swarm::cCollection::cCmptDescsRec * begin();
        const EA::Swarm::cCollection::cCmptDescsRec * end() const;
        EA::Swarm::cCollection::cCmptDescsRec * end();
        eastl::reverse_iterator<EA::Swarm::cCollection::cCmptDescsRec const *> rbegin() const;
        eastl::reverse_iterator<EA::Swarm::cCollection::cCmptDescsRec *> rbegin();
        eastl::reverse_iterator<EA::Swarm::cCollection::cCmptDescsRec const *> rend() const;
        eastl::reverse_iterator<EA::Swarm::cCollection::cCmptDescsRec *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::Swarm::cCollection::cCmptDescsRec *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::Swarm::cCollection::cCmptDescsRec * data() const;
        EA::Swarm::cCollection::cCmptDescsRec * data();
        const EA::Swarm::cCollection::cCmptDescsRec * operator[](unsigned int) const;
        EA::Swarm::cCollection::cCmptDescsRec * operator[](unsigned int);
        const EA::Swarm::cCollection::cCmptDescsRec * at(unsigned int) const;
        EA::Swarm::cCollection::cCmptDescsRec * at(unsigned int);
        const EA::Swarm::cCollection::cCmptDescsRec * front() const;
        EA::Swarm::cCollection::cCmptDescsRec * front();
        const EA::Swarm::cCollection::cCmptDescsRec * back() const;
        EA::Swarm::cCollection::cCmptDescsRec * back();
        void push_back();
        void push_back(const EA::Swarm::cCollection::cCmptDescsRec *);
        void pop_back();
        void insert(EA::Swarm::cCollection::cCmptDescsRec *, unsigned int, const EA::Swarm::cCollection::cCmptDescsRec *);
        EA::Swarm::cCollection::cCmptDescsRec * insert(EA::Swarm::cCollection::cCmptDescsRec *, const EA::Swarm::cCollection::cCmptDescsRec *);
        EA::Swarm::cCollection::cCmptDescsRec * erase(EA::Swarm::cCollection::cCmptDescsRec *, EA::Swarm::cCollection::cCmptDescsRec *);
        EA::Swarm::cCollection::cCmptDescsRec * erase(EA::Swarm::cCollection::cCmptDescsRec *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::Swarm::cCollection::cCmptDescsRec *);
    protected:
        void DoDestroyValues(EA::Swarm::cCollection::cCmptDescsRec *, EA::Swarm::cCollection::cCmptDescsRec *);
        void DoAssignValues(unsigned int, const EA::Swarm::cCollection::cCmptDescsRec *);
        void DoInsertValues(EA::Swarm::cCollection::cCmptDescsRec *, unsigned int, const EA::Swarm::cCollection::cCmptDescsRec *);
        void DoInsertValue(EA::Swarm::cCollection::cCmptDescsRec *, const EA::Swarm::cCollection::cCmptDescsRec *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Swarm__cCollection__cCmptDescsRec_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__Swarm__cCollection__cCmptDescsRec_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
