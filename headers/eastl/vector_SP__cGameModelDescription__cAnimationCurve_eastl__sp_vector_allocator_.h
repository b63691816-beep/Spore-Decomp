#pragma once
#include "eastl/set_int_eastl__less_int__eastl__allocator_.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
#include "EA/Swarm/cTransform.h"
#include "rw/math/fpu/Vector2Template_float_0_.h"
#include "SP/cGameModelDescription_cAnimationCurve.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cGameModelDescription__cAnimationCurve_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4bfb9, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cGameModelDescription__cAnimationCurve_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cGameModelDescription__cAnimationCurve_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cGameModelDescription__cAnimationCurve_eastl__sp_vector_allocator_(const eastl::vector_SP__cGameModelDescription__cAnimationCurve_eastl__sp_vector_allocator_ *);
        vector_SP__cGameModelDescription__cAnimationCurve_eastl__sp_vector_allocator_(unsigned int, const SP::cGameModelDescription_cAnimationCurve *, const eastl::sp_vector_allocator *);
        vector_SP__cGameModelDescription__cAnimationCurve_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cGameModelDescription__cAnimationCurve_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cGameModelDescription__cAnimationCurve_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cGameModelDescription__cAnimationCurve_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cGameModelDescription_cAnimationCurve *);
        const SP::cGameModelDescription_cAnimationCurve * begin() const;
        SP::cGameModelDescription_cAnimationCurve * begin();
        const SP::cGameModelDescription_cAnimationCurve * end() const;
        SP::cGameModelDescription_cAnimationCurve * end();
        eastl::reverse_iterator<SP::cGameModelDescription_cAnimationCurve const *> rbegin() const;
        eastl::reverse_iterator<SP::cGameModelDescription_cAnimationCurve *> rbegin();
        eastl::reverse_iterator<SP::cGameModelDescription_cAnimationCurve const *> rend() const;
        eastl::reverse_iterator<SP::cGameModelDescription_cAnimationCurve *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cGameModelDescription_cAnimationCurve *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cGameModelDescription_cAnimationCurve * data() const;
        SP::cGameModelDescription_cAnimationCurve * data();
        const SP::cGameModelDescription_cAnimationCurve * operator[](unsigned int) const;
        SP::cGameModelDescription_cAnimationCurve * operator[](unsigned int);
        const SP::cGameModelDescription_cAnimationCurve * at(unsigned int) const;
        SP::cGameModelDescription_cAnimationCurve * at(unsigned int);
        const SP::cGameModelDescription_cAnimationCurve * front() const;
        SP::cGameModelDescription_cAnimationCurve * front();
        const SP::cGameModelDescription_cAnimationCurve * back() const;
        SP::cGameModelDescription_cAnimationCurve * back();
        void push_back();
        void push_back(const SP::cGameModelDescription_cAnimationCurve *);
        void pop_back();
        void insert(SP::cGameModelDescription_cAnimationCurve *, unsigned int, const SP::cGameModelDescription_cAnimationCurve *);
        SP::cGameModelDescription_cAnimationCurve * insert(SP::cGameModelDescription_cAnimationCurve *, const SP::cGameModelDescription_cAnimationCurve *);
        SP::cGameModelDescription_cAnimationCurve * erase(SP::cGameModelDescription_cAnimationCurve *, SP::cGameModelDescription_cAnimationCurve *);
        SP::cGameModelDescription_cAnimationCurve * erase(SP::cGameModelDescription_cAnimationCurve *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cGameModelDescription_cAnimationCurve *);
    protected:
        void DoDestroyValues(SP::cGameModelDescription_cAnimationCurve *, SP::cGameModelDescription_cAnimationCurve *);
        void DoAssignValues(unsigned int, const SP::cGameModelDescription_cAnimationCurve *);
        void DoInsertValues(SP::cGameModelDescription_cAnimationCurve *, unsigned int, const SP::cGameModelDescription_cAnimationCurve *);
        void DoInsertValue(SP::cGameModelDescription_cAnimationCurve *, const SP::cGameModelDescription_cAnimationCurve *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cGameModelDescription__cAnimationCurve_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cGameModelDescription__cAnimationCurve_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
