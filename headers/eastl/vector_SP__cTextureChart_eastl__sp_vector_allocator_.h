#pragma once
namespace SP { class cTextureChart; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cTextureChart_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4801e, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cTextureChart_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cTextureChart_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cTextureChart_eastl__sp_vector_allocator_(const eastl::vector_SP__cTextureChart_eastl__sp_vector_allocator_ *);
        vector_SP__cTextureChart_eastl__sp_vector_allocator_(unsigned int, const SP::cTextureChart *, const eastl::sp_vector_allocator *);
        vector_SP__cTextureChart_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cTextureChart_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cTextureChart_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cTextureChart_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cTextureChart *);
        const SP::cTextureChart * begin() const;
        SP::cTextureChart * begin();
        const SP::cTextureChart * end() const;
        SP::cTextureChart * end();
        eastl::reverse_iterator<SP::cTextureChart const *> rbegin() const;
        eastl::reverse_iterator<SP::cTextureChart *> rbegin();
        eastl::reverse_iterator<SP::cTextureChart const *> rend() const;
        eastl::reverse_iterator<SP::cTextureChart *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cTextureChart *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cTextureChart * data() const;
        SP::cTextureChart * data();
        const SP::cTextureChart * operator[](unsigned int) const;
        SP::cTextureChart * operator[](unsigned int);
        const SP::cTextureChart * at(unsigned int) const;
        SP::cTextureChart * at(unsigned int);
        const SP::cTextureChart * front() const;
        SP::cTextureChart * front();
        const SP::cTextureChart * back() const;
        SP::cTextureChart * back();
        void push_back();
        void push_back(const SP::cTextureChart *);
        void pop_back();
        void insert(SP::cTextureChart *, unsigned int, const SP::cTextureChart *);
        SP::cTextureChart * insert(SP::cTextureChart *, const SP::cTextureChart *);
        SP::cTextureChart * erase(SP::cTextureChart *, SP::cTextureChart *);
        SP::cTextureChart * erase(SP::cTextureChart *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cTextureChart *);
    protected:
        void DoDestroyValues(SP::cTextureChart *, SP::cTextureChart *);
        void DoAssignValues(unsigned int, const SP::cTextureChart *);
        void DoInsertValues(SP::cTextureChart *, unsigned int, const SP::cTextureChart *);
        void DoInsertValue(SP::cTextureChart *, const SP::cTextureChart *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cTextureChart_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cTextureChart_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
