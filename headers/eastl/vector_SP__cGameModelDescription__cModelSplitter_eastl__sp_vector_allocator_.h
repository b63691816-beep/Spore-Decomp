#pragma once
#include "eastl/set_int_eastl__less_int__eastl__allocator_.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
#include "EA/Swarm/cTransform.h"
#include "rw/math/fpu/Vector2Template_float_0_.h"
#include "SP/cGameModelDescription_cModelSplitter.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cGameModelDescription__cModelSplitter_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4bff8, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cGameModelDescription__cModelSplitter_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cGameModelDescription__cModelSplitter_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cGameModelDescription__cModelSplitter_eastl__sp_vector_allocator_(const eastl::vector_SP__cGameModelDescription__cModelSplitter_eastl__sp_vector_allocator_ *);
        vector_SP__cGameModelDescription__cModelSplitter_eastl__sp_vector_allocator_(unsigned int, const SP::cGameModelDescription_cModelSplitter *, const eastl::sp_vector_allocator *);
        vector_SP__cGameModelDescription__cModelSplitter_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cGameModelDescription__cModelSplitter_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cGameModelDescription__cModelSplitter_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cGameModelDescription__cModelSplitter_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cGameModelDescription_cModelSplitter *);
        const SP::cGameModelDescription_cModelSplitter * begin() const;
        SP::cGameModelDescription_cModelSplitter * begin();
        const SP::cGameModelDescription_cModelSplitter * end() const;
        SP::cGameModelDescription_cModelSplitter * end();
        eastl::reverse_iterator<SP::cGameModelDescription_cModelSplitter const *> rbegin() const;
        eastl::reverse_iterator<SP::cGameModelDescription_cModelSplitter *> rbegin();
        eastl::reverse_iterator<SP::cGameModelDescription_cModelSplitter const *> rend() const;
        eastl::reverse_iterator<SP::cGameModelDescription_cModelSplitter *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cGameModelDescription_cModelSplitter *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cGameModelDescription_cModelSplitter * data() const;
        SP::cGameModelDescription_cModelSplitter * data();
        const SP::cGameModelDescription_cModelSplitter * operator[](unsigned int) const;
        SP::cGameModelDescription_cModelSplitter * operator[](unsigned int);
        const SP::cGameModelDescription_cModelSplitter * at(unsigned int) const;
        SP::cGameModelDescription_cModelSplitter * at(unsigned int);
        const SP::cGameModelDescription_cModelSplitter * front() const;
        SP::cGameModelDescription_cModelSplitter * front();
        const SP::cGameModelDescription_cModelSplitter * back() const;
        SP::cGameModelDescription_cModelSplitter * back();
        void push_back();
        void push_back(const SP::cGameModelDescription_cModelSplitter *);
        void pop_back();
        void insert(SP::cGameModelDescription_cModelSplitter *, unsigned int, const SP::cGameModelDescription_cModelSplitter *);
        SP::cGameModelDescription_cModelSplitter * insert(SP::cGameModelDescription_cModelSplitter *, const SP::cGameModelDescription_cModelSplitter *);
        SP::cGameModelDescription_cModelSplitter * erase(SP::cGameModelDescription_cModelSplitter *, SP::cGameModelDescription_cModelSplitter *);
        SP::cGameModelDescription_cModelSplitter * erase(SP::cGameModelDescription_cModelSplitter *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cGameModelDescription_cModelSplitter *);
    protected:
        void DoDestroyValues(SP::cGameModelDescription_cModelSplitter *, SP::cGameModelDescription_cModelSplitter *);
        void DoAssignValues(unsigned int, const SP::cGameModelDescription_cModelSplitter *);
        void DoInsertValues(SP::cGameModelDescription_cModelSplitter *, unsigned int, const SP::cGameModelDescription_cModelSplitter *);
        void DoInsertValue(SP::cGameModelDescription_cModelSplitter *, const SP::cGameModelDescription_cModelSplitter *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cGameModelDescription__cModelSplitter_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cGameModelDescription__cModelSplitter_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
