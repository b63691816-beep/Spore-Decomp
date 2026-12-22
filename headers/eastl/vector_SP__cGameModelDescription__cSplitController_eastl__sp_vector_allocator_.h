#pragma once
#include "eastl/set_int_eastl__less_int__eastl__allocator_.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
#include "EA/Swarm/cTransform.h"
#include "rw/math/fpu/Vector2Template_float_0_.h"
#include "SP/cGameModelDescription_cSplitController.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cGameModelDescription__cSplitController_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4c03c, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cGameModelDescription__cSplitController_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cGameModelDescription__cSplitController_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cGameModelDescription__cSplitController_eastl__sp_vector_allocator_(const eastl::vector_SP__cGameModelDescription__cSplitController_eastl__sp_vector_allocator_ *);
        vector_SP__cGameModelDescription__cSplitController_eastl__sp_vector_allocator_(unsigned int, const SP::cGameModelDescription_cSplitController *, const eastl::sp_vector_allocator *);
        vector_SP__cGameModelDescription__cSplitController_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cGameModelDescription__cSplitController_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cGameModelDescription__cSplitController_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cGameModelDescription__cSplitController_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cGameModelDescription_cSplitController *);
        const SP::cGameModelDescription_cSplitController * begin() const;
        SP::cGameModelDescription_cSplitController * begin();
        const SP::cGameModelDescription_cSplitController * end() const;
        SP::cGameModelDescription_cSplitController * end();
        eastl::reverse_iterator<SP::cGameModelDescription_cSplitController const *> rbegin() const;
        eastl::reverse_iterator<SP::cGameModelDescription_cSplitController *> rbegin();
        eastl::reverse_iterator<SP::cGameModelDescription_cSplitController const *> rend() const;
        eastl::reverse_iterator<SP::cGameModelDescription_cSplitController *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cGameModelDescription_cSplitController *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cGameModelDescription_cSplitController * data() const;
        SP::cGameModelDescription_cSplitController * data();
        const SP::cGameModelDescription_cSplitController * operator[](unsigned int) const;
        SP::cGameModelDescription_cSplitController * operator[](unsigned int);
        const SP::cGameModelDescription_cSplitController * at(unsigned int) const;
        SP::cGameModelDescription_cSplitController * at(unsigned int);
        const SP::cGameModelDescription_cSplitController * front() const;
        SP::cGameModelDescription_cSplitController * front();
        const SP::cGameModelDescription_cSplitController * back() const;
        SP::cGameModelDescription_cSplitController * back();
        void push_back();
        void push_back(const SP::cGameModelDescription_cSplitController *);
        void pop_back();
        void insert(SP::cGameModelDescription_cSplitController *, unsigned int, const SP::cGameModelDescription_cSplitController *);
        SP::cGameModelDescription_cSplitController * insert(SP::cGameModelDescription_cSplitController *, const SP::cGameModelDescription_cSplitController *);
        SP::cGameModelDescription_cSplitController * erase(SP::cGameModelDescription_cSplitController *, SP::cGameModelDescription_cSplitController *);
        SP::cGameModelDescription_cSplitController * erase(SP::cGameModelDescription_cSplitController *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cGameModelDescription_cSplitController *);
    protected:
        void DoDestroyValues(SP::cGameModelDescription_cSplitController *, SP::cGameModelDescription_cSplitController *);
        void DoAssignValues(unsigned int, const SP::cGameModelDescription_cSplitController *);
        void DoInsertValues(SP::cGameModelDescription_cSplitController *, unsigned int, const SP::cGameModelDescription_cSplitController *);
        void DoInsertValue(SP::cGameModelDescription_cSplitController *, const SP::cGameModelDescription_cSplitController *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cGameModelDescription__cSplitController_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cGameModelDescription__cSplitController_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
