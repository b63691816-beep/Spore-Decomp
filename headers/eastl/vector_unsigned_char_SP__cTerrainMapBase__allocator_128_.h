#pragma once
#include "eastl/allocator.h"
#include "SP/cTerrainMapBase.h"
#include "eastl/VectorBase_unsigned_char_SP__cTerrainMapBase__allocator_128_.h"
#include "eastl/reverse_iterator_unsigned_char___.h"
#include "eastl/reverse_iterator_unsigned_char_const___.h"
// Generated from App1.pdb TPI stream - type_index=0x1cd4b, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_unsigned_char_SP__cTerrainMapBase__allocator_128_ : public eastl::VectorBase_unsigned_char_SP__cTerrainMapBase__allocator_128_
    {
    public:
        vector_unsigned_char_SP__cTerrainMapBase__allocator_128_(const eastl::vector_unsigned_char_SP__cTerrainMapBase__allocator_128_ *);
        vector_unsigned_char_SP__cTerrainMapBase__allocator_128_(unsigned int, const unsigned char *, const SP::cTerrainMapBase::allocator_128 *);
        vector_unsigned_char_SP__cTerrainMapBase__allocator_128_(unsigned int, const SP::cTerrainMapBase::allocator_128 *);
        vector_unsigned_char_SP__cTerrainMapBase__allocator_128_(const SP::cTerrainMapBase::allocator_128 *);
        ~vector_unsigned_char_SP__cTerrainMapBase__allocator_128_();
        void swap(eastl::vector_unsigned_char_SP__cTerrainMapBase__allocator_128_ *);
        void assign(unsigned int, const unsigned char *);
        const unsigned char * begin() const;
        unsigned char * begin();
        const unsigned char * end() const;
        unsigned char * end();
        eastl::reverse_iterator_unsigned_char_const___ rbegin() const;
        eastl::reverse_iterator_unsigned_char___ rbegin();
        eastl::reverse_iterator_unsigned_char_const___ rend() const;
        eastl::reverse_iterator_unsigned_char___ rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const unsigned char *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const unsigned char * data() const;
        unsigned char * data();
        const unsigned char * operator[](unsigned int) const;
        unsigned char * operator[](unsigned int);
        const unsigned char * at(unsigned int) const;
        unsigned char * at(unsigned int);
        const unsigned char * front() const;
        unsigned char * front();
        const unsigned char * back() const;
        unsigned char * back();
        void push_back();
        void push_back(const unsigned char *);
        void pop_back();
        void insert(unsigned char *, unsigned int, const unsigned char *);
        unsigned char * insert(unsigned char *, const unsigned char *);
        unsigned char * erase(unsigned char *, unsigned char *);
        unsigned char * erase(unsigned char *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const unsigned char *);
    protected:
        void DoDestroyValues(unsigned char *, unsigned char *);
        void DoAssignValues(unsigned int, const unsigned char *);
        void DoInsertValues(unsigned char *, unsigned int, const unsigned char *);
        void DoInsertValue(unsigned char *, const unsigned char *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_unsigned_char_SP__cTerrainMapBase__allocator_128_) == 0x10, "eastl::vector_unsigned_char_SP__cTerrainMapBase__allocator_128_ size mismatch vs pre-release PDB");
}
