#pragma once
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/Swarm/cIEffectsManager.h"
#include "EA/Swarm/tWorldState.h"
#include "EA/Swarm/tTimelineType.h"
// Note: intentionally NOT including "EA/Swarm/cCollection.h" here.
// This file is only ever #include'd FROM WITHIN cCollection.h itself
// (after cCollection::cAuxDescsRec's nested-class definition, before
// cCollection's mAuxDescriptions member field) - by the time control
// reaches this file, cCollection.h's #pragma once guard is already
// active and cAuxDescsRec is already fully defined in the enclosing
// translation unit. Including cCollection.h from here would be a
// circular include (cCollection.h → this file → cCollection.h) that
// the pragma-once guard would silently no-op anyway, so it's omitted
// for clarity. This file must not be #include'd from anywhere else.
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__Swarm__cCollection__cAuxDescsRec_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2445f, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Swarm__cCollection__cAuxDescsRec_eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__Swarm__cCollection__cAuxDescsRec_eastl__sp_vector_allocator_
    {
    public:
        vector_EA__Swarm__cCollection__cAuxDescsRec_eastl__sp_vector_allocator_(const eastl::vector_EA__Swarm__cCollection__cAuxDescsRec_eastl__sp_vector_allocator_ *);
        vector_EA__Swarm__cCollection__cAuxDescsRec_eastl__sp_vector_allocator_(unsigned int, const EA::Swarm::cCollection::cAuxDescsRec *, const eastl::sp_vector_allocator *);
        vector_EA__Swarm__cCollection__cAuxDescsRec_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__Swarm__cCollection__cAuxDescsRec_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__Swarm__cCollection__cAuxDescsRec_eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__Swarm__cCollection__cAuxDescsRec_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const EA::Swarm::cCollection::cAuxDescsRec *);
        const EA::Swarm::cCollection::cAuxDescsRec * begin() const;
        EA::Swarm::cCollection::cAuxDescsRec * begin();
        const EA::Swarm::cCollection::cAuxDescsRec * end() const;
        EA::Swarm::cCollection::cAuxDescsRec * end();
        eastl::reverse_iterator<EA::Swarm::cCollection::cAuxDescsRec const *> rbegin() const;
        eastl::reverse_iterator<EA::Swarm::cCollection::cAuxDescsRec *> rbegin();
        eastl::reverse_iterator<EA::Swarm::cCollection::cAuxDescsRec const *> rend() const;
        eastl::reverse_iterator<EA::Swarm::cCollection::cAuxDescsRec *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::Swarm::cCollection::cAuxDescsRec *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::Swarm::cCollection::cAuxDescsRec * data() const;
        EA::Swarm::cCollection::cAuxDescsRec * data();
        const EA::Swarm::cCollection::cAuxDescsRec * operator[](unsigned int) const;
        EA::Swarm::cCollection::cAuxDescsRec * operator[](unsigned int);
        const EA::Swarm::cCollection::cAuxDescsRec * at(unsigned int) const;
        EA::Swarm::cCollection::cAuxDescsRec * at(unsigned int);
        const EA::Swarm::cCollection::cAuxDescsRec * front() const;
        EA::Swarm::cCollection::cAuxDescsRec * front();
        const EA::Swarm::cCollection::cAuxDescsRec * back() const;
        EA::Swarm::cCollection::cAuxDescsRec * back();
        void push_back();
        void push_back(const EA::Swarm::cCollection::cAuxDescsRec *);
        void pop_back();
        void insert(EA::Swarm::cCollection::cAuxDescsRec *, unsigned int, const EA::Swarm::cCollection::cAuxDescsRec *);
        EA::Swarm::cCollection::cAuxDescsRec * insert(EA::Swarm::cCollection::cAuxDescsRec *, const EA::Swarm::cCollection::cAuxDescsRec *);
        EA::Swarm::cCollection::cAuxDescsRec * erase(EA::Swarm::cCollection::cAuxDescsRec *, EA::Swarm::cCollection::cAuxDescsRec *);
        EA::Swarm::cCollection::cAuxDescsRec * erase(EA::Swarm::cCollection::cAuxDescsRec *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::Swarm::cCollection::cAuxDescsRec *);
    protected:
        void DoDestroyValues(EA::Swarm::cCollection::cAuxDescsRec *, EA::Swarm::cCollection::cAuxDescsRec *);
        void DoAssignValues(unsigned int, const EA::Swarm::cCollection::cAuxDescsRec *);
        void DoInsertValues(EA::Swarm::cCollection::cAuxDescsRec *, unsigned int, const EA::Swarm::cCollection::cAuxDescsRec *);
        void DoInsertValue(EA::Swarm::cCollection::cAuxDescsRec *, const EA::Swarm::cCollection::cAuxDescsRec *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Swarm__cCollection__cAuxDescsRec_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__Swarm__cCollection__cAuxDescsRec_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
