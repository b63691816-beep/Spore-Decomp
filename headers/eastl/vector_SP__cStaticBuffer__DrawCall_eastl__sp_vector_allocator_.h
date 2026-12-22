#pragma once
#include "SP/cBufferDraw.h"
#include "SP/cStaticBuffer_DrawCall.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cStaticBuffer__DrawCall_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2c92e, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cStaticBuffer__DrawCall_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cStaticBuffer__DrawCall_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cStaticBuffer__DrawCall_eastl__sp_vector_allocator_(const eastl::vector_SP__cStaticBuffer__DrawCall_eastl__sp_vector_allocator_ *);
        vector_SP__cStaticBuffer__DrawCall_eastl__sp_vector_allocator_(unsigned int, const SP::cStaticBuffer_DrawCall *, const eastl::sp_vector_allocator *);
        vector_SP__cStaticBuffer__DrawCall_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cStaticBuffer__DrawCall_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cStaticBuffer__DrawCall_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cStaticBuffer__DrawCall_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cStaticBuffer_DrawCall *);
        const SP::cStaticBuffer_DrawCall * begin() const;
        SP::cStaticBuffer_DrawCall * begin();
        const SP::cStaticBuffer_DrawCall * end() const;
        SP::cStaticBuffer_DrawCall * end();
        eastl::reverse_iterator<SP::cStaticBuffer_DrawCall const *> rbegin() const;
        eastl::reverse_iterator<SP::cStaticBuffer_DrawCall *> rbegin();
        eastl::reverse_iterator<SP::cStaticBuffer_DrawCall const *> rend() const;
        eastl::reverse_iterator<SP::cStaticBuffer_DrawCall *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cStaticBuffer_DrawCall *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cStaticBuffer_DrawCall * data() const;
        SP::cStaticBuffer_DrawCall * data();
        const SP::cStaticBuffer_DrawCall * operator[](unsigned int) const;
        SP::cStaticBuffer_DrawCall * operator[](unsigned int);
        const SP::cStaticBuffer_DrawCall * at(unsigned int) const;
        SP::cStaticBuffer_DrawCall * at(unsigned int);
        const SP::cStaticBuffer_DrawCall * front() const;
        SP::cStaticBuffer_DrawCall * front();
        const SP::cStaticBuffer_DrawCall * back() const;
        SP::cStaticBuffer_DrawCall * back();
        void push_back();
        void push_back(const SP::cStaticBuffer_DrawCall *);
        void pop_back();
        void insert(SP::cStaticBuffer_DrawCall *, unsigned int, const SP::cStaticBuffer_DrawCall *);
        SP::cStaticBuffer_DrawCall * insert(SP::cStaticBuffer_DrawCall *, const SP::cStaticBuffer_DrawCall *);
        SP::cStaticBuffer_DrawCall * erase(SP::cStaticBuffer_DrawCall *, SP::cStaticBuffer_DrawCall *);
        SP::cStaticBuffer_DrawCall * erase(SP::cStaticBuffer_DrawCall *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cStaticBuffer_DrawCall *);
    protected:
        void DoDestroyValues(SP::cStaticBuffer_DrawCall *, SP::cStaticBuffer_DrawCall *);
        void DoAssignValues(unsigned int, const SP::cStaticBuffer_DrawCall *);
        void DoInsertValues(SP::cStaticBuffer_DrawCall *, unsigned int, const SP::cStaticBuffer_DrawCall *);
        void DoInsertValue(SP::cStaticBuffer_DrawCall *, const SP::cStaticBuffer_DrawCall *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cStaticBuffer__DrawCall_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cStaticBuffer__DrawCall_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
