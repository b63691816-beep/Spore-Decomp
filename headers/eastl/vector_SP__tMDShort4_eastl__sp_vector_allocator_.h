#pragma once
namespace SP { class tMDShort4; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__tMDShort4_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x35933, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__tMDShort4_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__tMDShort4_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__tMDShort4_eastl__sp_vector_allocator_(const eastl::vector_SP__tMDShort4_eastl__sp_vector_allocator_ *);
        vector_SP__tMDShort4_eastl__sp_vector_allocator_(unsigned int, const SP::tMDShort4 *, const eastl::sp_vector_allocator *);
        vector_SP__tMDShort4_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__tMDShort4_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__tMDShort4_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__tMDShort4_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::tMDShort4 *);
        const SP::tMDShort4 * begin() const;
        SP::tMDShort4 * begin();
        const SP::tMDShort4 * end() const;
        SP::tMDShort4 * end();
        eastl::reverse_iterator<SP::tMDShort4 const *> rbegin() const;
        eastl::reverse_iterator<SP::tMDShort4 *> rbegin();
        eastl::reverse_iterator<SP::tMDShort4 const *> rend() const;
        eastl::reverse_iterator<SP::tMDShort4 *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::tMDShort4 *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::tMDShort4 * data() const;
        SP::tMDShort4 * data();
        const SP::tMDShort4 * operator[](unsigned int) const;
        SP::tMDShort4 * operator[](unsigned int);
        const SP::tMDShort4 * at(unsigned int) const;
        SP::tMDShort4 * at(unsigned int);
        const SP::tMDShort4 * front() const;
        SP::tMDShort4 * front();
        const SP::tMDShort4 * back() const;
        SP::tMDShort4 * back();
        void push_back();
        void push_back(const SP::tMDShort4 *);
        void pop_back();
        void insert(SP::tMDShort4 *, unsigned int, const SP::tMDShort4 *);
        SP::tMDShort4 * insert(SP::tMDShort4 *, const SP::tMDShort4 *);
        SP::tMDShort4 * erase(SP::tMDShort4 *, SP::tMDShort4 *);
        SP::tMDShort4 * erase(SP::tMDShort4 *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::tMDShort4 *);
    protected:
        void DoDestroyValues(SP::tMDShort4 *, SP::tMDShort4 *);
        void DoAssignValues(unsigned int, const SP::tMDShort4 *);
        void DoInsertValues(SP::tMDShort4 *, unsigned int, const SP::tMDShort4 *);
        void DoInsertValue(SP::tMDShort4 *, const SP::tMDShort4 *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__tMDShort4_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__tMDShort4_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
