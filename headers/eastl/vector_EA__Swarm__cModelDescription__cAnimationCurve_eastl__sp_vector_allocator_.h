#pragma once
#include "rw/math/fpu/Vector2Template_float_0_.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
// Note: intentionally NOT including "EA/Swarm/cModelDescription.h"
// (circular include - see cCollection vector-header fix notes for the
// identical shape). Only #include'd from cModelDescription.h.
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__Swarm__cModelDescription__cAnimationCurve_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x5e19f, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Swarm__cModelDescription__cAnimationCurve_eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__Swarm__cModelDescription__cAnimationCurve_eastl__sp_vector_allocator_
    {
    public:
        vector_EA__Swarm__cModelDescription__cAnimationCurve_eastl__sp_vector_allocator_(const eastl::vector_EA__Swarm__cModelDescription__cAnimationCurve_eastl__sp_vector_allocator_ *);
        vector_EA__Swarm__cModelDescription__cAnimationCurve_eastl__sp_vector_allocator_(unsigned int, const EA::Swarm::cModelDescription::cAnimationCurve *, const eastl::sp_vector_allocator *);
        vector_EA__Swarm__cModelDescription__cAnimationCurve_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__Swarm__cModelDescription__cAnimationCurve_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__Swarm__cModelDescription__cAnimationCurve_eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__Swarm__cModelDescription__cAnimationCurve_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const EA::Swarm::cModelDescription::cAnimationCurve *);
        const EA::Swarm::cModelDescription::cAnimationCurve * begin() const;
        EA::Swarm::cModelDescription::cAnimationCurve * begin();
        const EA::Swarm::cModelDescription::cAnimationCurve * end() const;
        EA::Swarm::cModelDescription::cAnimationCurve * end();
        eastl::reverse_iterator<EA::Swarm::cModelDescription::cAnimationCurve const *> rbegin() const;
        eastl::reverse_iterator<EA::Swarm::cModelDescription::cAnimationCurve *> rbegin();
        eastl::reverse_iterator<EA::Swarm::cModelDescription::cAnimationCurve const *> rend() const;
        eastl::reverse_iterator<EA::Swarm::cModelDescription::cAnimationCurve *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::Swarm::cModelDescription::cAnimationCurve *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::Swarm::cModelDescription::cAnimationCurve * data() const;
        EA::Swarm::cModelDescription::cAnimationCurve * data();
        const EA::Swarm::cModelDescription::cAnimationCurve * operator[](unsigned int) const;
        EA::Swarm::cModelDescription::cAnimationCurve * operator[](unsigned int);
        const EA::Swarm::cModelDescription::cAnimationCurve * at(unsigned int) const;
        EA::Swarm::cModelDescription::cAnimationCurve * at(unsigned int);
        const EA::Swarm::cModelDescription::cAnimationCurve * front() const;
        EA::Swarm::cModelDescription::cAnimationCurve * front();
        const EA::Swarm::cModelDescription::cAnimationCurve * back() const;
        EA::Swarm::cModelDescription::cAnimationCurve * back();
        void push_back();
        void push_back(const EA::Swarm::cModelDescription::cAnimationCurve *);
        void pop_back();
        void insert(EA::Swarm::cModelDescription::cAnimationCurve *, unsigned int, const EA::Swarm::cModelDescription::cAnimationCurve *);
        EA::Swarm::cModelDescription::cAnimationCurve * insert(EA::Swarm::cModelDescription::cAnimationCurve *, const EA::Swarm::cModelDescription::cAnimationCurve *);
        EA::Swarm::cModelDescription::cAnimationCurve * erase(EA::Swarm::cModelDescription::cAnimationCurve *, EA::Swarm::cModelDescription::cAnimationCurve *);
        EA::Swarm::cModelDescription::cAnimationCurve * erase(EA::Swarm::cModelDescription::cAnimationCurve *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::Swarm::cModelDescription::cAnimationCurve *);
    protected:
        void DoDestroyValues(EA::Swarm::cModelDescription::cAnimationCurve *, EA::Swarm::cModelDescription::cAnimationCurve *);
        void DoAssignValues(unsigned int, const EA::Swarm::cModelDescription::cAnimationCurve *);
        void DoInsertValues(EA::Swarm::cModelDescription::cAnimationCurve *, unsigned int, const EA::Swarm::cModelDescription::cAnimationCurve *);
        void DoInsertValue(EA::Swarm::cModelDescription::cAnimationCurve *, const EA::Swarm::cModelDescription::cAnimationCurve *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Swarm__cModelDescription__cAnimationCurve_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__Swarm__cModelDescription__cAnimationCurve_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
