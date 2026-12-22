#pragma once
#include "eastl/allocator.h"
#include "SP/cTerrainMapBase.h"
#include "eastl/VectorBase_unsigned_short_SP__cTerrainMapBase__allocator_128_.h"
#include "eastl/reverse_iterator_unsigned_short___.h"
#include "eastl/reverse_iterator_unsigned_short_const___.h"
// Generated from App1.pdb TPI stream - type_index=0x1cd1c, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_unsigned_short_SP__cTerrainMapBase__allocator_128_ : public eastl::VectorBase_unsigned_short_SP__cTerrainMapBase__allocator_128_
    {
    public:
        vector_unsigned_short_SP__cTerrainMapBase__allocator_128_(const eastl::vector_unsigned_short_SP__cTerrainMapBase__allocator_128_ *);
        vector_unsigned_short_SP__cTerrainMapBase__allocator_128_(unsigned int, const unsigned short *, const SP::cTerrainMapBase::allocator_128 *);
        vector_unsigned_short_SP__cTerrainMapBase__allocator_128_(unsigned int, const SP::cTerrainMapBase::allocator_128 *);
        vector_unsigned_short_SP__cTerrainMapBase__allocator_128_(const SP::cTerrainMapBase::allocator_128 *);
        ~vector_unsigned_short_SP__cTerrainMapBase__allocator_128_();
        void swap(eastl::vector_unsigned_short_SP__cTerrainMapBase__allocator_128_ *);
        void assign(unsigned int, const unsigned short *);
        const unsigned short * begin() const;
        unsigned short * begin();
        const unsigned short * end() const;
        unsigned short * end();
        eastl::reverse_iterator_unsigned_short_const___ rbegin() const;
        eastl::reverse_iterator_unsigned_short___ rbegin();
        eastl::reverse_iterator_unsigned_short_const___ rend() const;
        eastl::reverse_iterator_unsigned_short___ rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const unsigned short *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const unsigned short * data() const;
        unsigned short * data();
        const unsigned short * operator[](unsigned int) const;
        unsigned short * operator[](unsigned int);
        const unsigned short * at(unsigned int) const;
        unsigned short * at(unsigned int);
        const unsigned short * front() const;
        unsigned short * front();
        const unsigned short * back() const;
        unsigned short * back();
        void push_back();
        void push_back(const unsigned short *);
        void pop_back();
        void insert(unsigned short *, unsigned int, const unsigned short *);
        unsigned short * insert(unsigned short *, const unsigned short *);
        unsigned short * erase(unsigned short *, unsigned short *);
        unsigned short * erase(unsigned short *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const unsigned short *);
    protected:
        void DoDestroyValues(unsigned short *, unsigned short *);
        void DoAssignValues(unsigned int, const unsigned short *);
        void DoInsertValues(unsigned short *, unsigned int, const unsigned short *);
        void DoInsertValue(unsigned short *, const unsigned short *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_unsigned_short_SP__cTerrainMapBase__allocator_128_) == 0x10, "eastl::vector_unsigned_short_SP__cTerrainMapBase__allocator_128_ size mismatch vs pre-release PDB");
}
