#pragma once
#include "EA/Swarm/cTransform.h"
#include "eastl/vector_EA__Swarm__cVisualEffectDescription__cLODScales_eastl__sp_vector_allocator_.h"
// Note: intentionally NOT including "EA/Swarm/cVisualEffectDescription.h"
// (circular include - see cCollection vector-header fix notes for the
// identical shape). Only #include'd from cVisualEffectDescription.h.
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__Swarm__cVisualEffectDescription__cDescriptionRec_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x242b0, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Swarm__cVisualEffectDescription__cDescriptionRec_eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__Swarm__cVisualEffectDescription__cDescriptionRec_eastl__sp_vector_allocator_
    {
    public:
        vector_EA__Swarm__cVisualEffectDescription__cDescriptionRec_eastl__sp_vector_allocator_(const eastl::vector_EA__Swarm__cVisualEffectDescription__cDescriptionRec_eastl__sp_vector_allocator_ *);
        vector_EA__Swarm__cVisualEffectDescription__cDescriptionRec_eastl__sp_vector_allocator_(unsigned int, const EA::Swarm::cVisualEffectDescription::cDescriptionRec *, const eastl::sp_vector_allocator *);
        vector_EA__Swarm__cVisualEffectDescription__cDescriptionRec_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__Swarm__cVisualEffectDescription__cDescriptionRec_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__Swarm__cVisualEffectDescription__cDescriptionRec_eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__Swarm__cVisualEffectDescription__cDescriptionRec_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const EA::Swarm::cVisualEffectDescription::cDescriptionRec *);
        const EA::Swarm::cVisualEffectDescription::cDescriptionRec * begin() const;
        EA::Swarm::cVisualEffectDescription::cDescriptionRec * begin();
        const EA::Swarm::cVisualEffectDescription::cDescriptionRec * end() const;
        EA::Swarm::cVisualEffectDescription::cDescriptionRec * end();
        eastl::reverse_iterator<EA::Swarm::cVisualEffectDescription::cDescriptionRec const *> rbegin() const;
        eastl::reverse_iterator<EA::Swarm::cVisualEffectDescription::cDescriptionRec *> rbegin();
        eastl::reverse_iterator<EA::Swarm::cVisualEffectDescription::cDescriptionRec const *> rend() const;
        eastl::reverse_iterator<EA::Swarm::cVisualEffectDescription::cDescriptionRec *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::Swarm::cVisualEffectDescription::cDescriptionRec *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::Swarm::cVisualEffectDescription::cDescriptionRec * data() const;
        EA::Swarm::cVisualEffectDescription::cDescriptionRec * data();
        const EA::Swarm::cVisualEffectDescription::cDescriptionRec * operator[](unsigned int) const;
        EA::Swarm::cVisualEffectDescription::cDescriptionRec * operator[](unsigned int);
        const EA::Swarm::cVisualEffectDescription::cDescriptionRec * at(unsigned int) const;
        EA::Swarm::cVisualEffectDescription::cDescriptionRec * at(unsigned int);
        const EA::Swarm::cVisualEffectDescription::cDescriptionRec * front() const;
        EA::Swarm::cVisualEffectDescription::cDescriptionRec * front();
        const EA::Swarm::cVisualEffectDescription::cDescriptionRec * back() const;
        EA::Swarm::cVisualEffectDescription::cDescriptionRec * back();
        void push_back();
        void push_back(const EA::Swarm::cVisualEffectDescription::cDescriptionRec *);
        void pop_back();
        void insert(EA::Swarm::cVisualEffectDescription::cDescriptionRec *, unsigned int, const EA::Swarm::cVisualEffectDescription::cDescriptionRec *);
        EA::Swarm::cVisualEffectDescription::cDescriptionRec * insert(EA::Swarm::cVisualEffectDescription::cDescriptionRec *, const EA::Swarm::cVisualEffectDescription::cDescriptionRec *);
        EA::Swarm::cVisualEffectDescription::cDescriptionRec * erase(EA::Swarm::cVisualEffectDescription::cDescriptionRec *, EA::Swarm::cVisualEffectDescription::cDescriptionRec *);
        EA::Swarm::cVisualEffectDescription::cDescriptionRec * erase(EA::Swarm::cVisualEffectDescription::cDescriptionRec *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::Swarm::cVisualEffectDescription::cDescriptionRec *);
    protected:
        void DoDestroyValues(EA::Swarm::cVisualEffectDescription::cDescriptionRec *, EA::Swarm::cVisualEffectDescription::cDescriptionRec *);
        void DoAssignValues(unsigned int, const EA::Swarm::cVisualEffectDescription::cDescriptionRec *);
        void DoInsertValues(EA::Swarm::cVisualEffectDescription::cDescriptionRec *, unsigned int, const EA::Swarm::cVisualEffectDescription::cDescriptionRec *);
        void DoInsertValue(EA::Swarm::cVisualEffectDescription::cDescriptionRec *, const EA::Swarm::cVisualEffectDescription::cDescriptionRec *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Swarm__cVisualEffectDescription__cDescriptionRec_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__Swarm__cVisualEffectDescription__cDescriptionRec_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
