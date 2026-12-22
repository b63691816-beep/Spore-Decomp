#pragma once
namespace SP { class cCubeMapIndex; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cCubeMapIndex_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2c49c, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cCubeMapIndex_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cCubeMapIndex_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cCubeMapIndex_eastl__sp_vector_allocator_(const eastl::vector_SP__cCubeMapIndex_eastl__sp_vector_allocator_ *);
        vector_SP__cCubeMapIndex_eastl__sp_vector_allocator_(unsigned int, const SP::cCubeMapIndex *, const eastl::sp_vector_allocator *);
        vector_SP__cCubeMapIndex_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cCubeMapIndex_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cCubeMapIndex_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cCubeMapIndex_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cCubeMapIndex *);
        const SP::cCubeMapIndex * begin() const;
        SP::cCubeMapIndex * begin();
        const SP::cCubeMapIndex * end() const;
        SP::cCubeMapIndex * end();
        eastl::reverse_iterator<SP::cCubeMapIndex const *> rbegin() const;
        eastl::reverse_iterator<SP::cCubeMapIndex *> rbegin();
        eastl::reverse_iterator<SP::cCubeMapIndex const *> rend() const;
        eastl::reverse_iterator<SP::cCubeMapIndex *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cCubeMapIndex *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cCubeMapIndex * data() const;
        SP::cCubeMapIndex * data();
        const SP::cCubeMapIndex * operator[](unsigned int) const;
        SP::cCubeMapIndex * operator[](unsigned int);
        const SP::cCubeMapIndex * at(unsigned int) const;
        SP::cCubeMapIndex * at(unsigned int);
        const SP::cCubeMapIndex * front() const;
        SP::cCubeMapIndex * front();
        const SP::cCubeMapIndex * back() const;
        SP::cCubeMapIndex * back();
        void push_back();
        void push_back(const SP::cCubeMapIndex *);
        void pop_back();
        void insert(SP::cCubeMapIndex *, unsigned int, const SP::cCubeMapIndex *);
        SP::cCubeMapIndex * insert(SP::cCubeMapIndex *, const SP::cCubeMapIndex *);
        SP::cCubeMapIndex * erase(SP::cCubeMapIndex *, SP::cCubeMapIndex *);
        SP::cCubeMapIndex * erase(SP::cCubeMapIndex *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cCubeMapIndex *);
    protected:
        void DoDestroyValues(SP::cCubeMapIndex *, SP::cCubeMapIndex *);
        void DoAssignValues(unsigned int, const SP::cCubeMapIndex *);
        void DoInsertValues(SP::cCubeMapIndex *, unsigned int, const SP::cCubeMapIndex *);
        void DoInsertValue(SP::cCubeMapIndex *, const SP::cCubeMapIndex *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cCubeMapIndex_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cCubeMapIndex_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
