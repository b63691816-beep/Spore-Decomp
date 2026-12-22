#pragma once
namespace SP { class tMDUByte4; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__tMDUByte4_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x36f58, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__tMDUByte4_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__tMDUByte4_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__tMDUByte4_eastl__sp_vector_allocator_(const eastl::vector_SP__tMDUByte4_eastl__sp_vector_allocator_ *);
        vector_SP__tMDUByte4_eastl__sp_vector_allocator_(unsigned int, const SP::tMDUByte4 *, const eastl::sp_vector_allocator *);
        vector_SP__tMDUByte4_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__tMDUByte4_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__tMDUByte4_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__tMDUByte4_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::tMDUByte4 *);
        const SP::tMDUByte4 * begin() const;
        SP::tMDUByte4 * begin();
        const SP::tMDUByte4 * end() const;
        SP::tMDUByte4 * end();
        eastl::reverse_iterator<SP::tMDUByte4 const *> rbegin() const;
        eastl::reverse_iterator<SP::tMDUByte4 *> rbegin();
        eastl::reverse_iterator<SP::tMDUByte4 const *> rend() const;
        eastl::reverse_iterator<SP::tMDUByte4 *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::tMDUByte4 *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::tMDUByte4 * data() const;
        SP::tMDUByte4 * data();
        const SP::tMDUByte4 * operator[](unsigned int) const;
        SP::tMDUByte4 * operator[](unsigned int);
        const SP::tMDUByte4 * at(unsigned int) const;
        SP::tMDUByte4 * at(unsigned int);
        const SP::tMDUByte4 * front() const;
        SP::tMDUByte4 * front();
        const SP::tMDUByte4 * back() const;
        SP::tMDUByte4 * back();
        void push_back();
        void push_back(const SP::tMDUByte4 *);
        void pop_back();
        void insert(SP::tMDUByte4 *, unsigned int, const SP::tMDUByte4 *);
        SP::tMDUByte4 * insert(SP::tMDUByte4 *, const SP::tMDUByte4 *);
        SP::tMDUByte4 * erase(SP::tMDUByte4 *, SP::tMDUByte4 *);
        SP::tMDUByte4 * erase(SP::tMDUByte4 *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::tMDUByte4 *);
    protected:
        void DoDestroyValues(SP::tMDUByte4 *, SP::tMDUByte4 *);
        void DoAssignValues(unsigned int, const SP::tMDUByte4 *);
        void DoInsertValues(SP::tMDUByte4 *, unsigned int, const SP::tMDUByte4 *);
        void DoInsertValue(SP::tMDUByte4 *, const SP::tMDUByte4 *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__tMDUByte4_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__tMDUByte4_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
