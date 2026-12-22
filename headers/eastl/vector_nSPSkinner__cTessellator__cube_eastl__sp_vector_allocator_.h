#pragma once
#include "eastl/sp_vector_allocator.h"
#include "nSPSkinner/cHashBase_nSPSkinner__edge_key_unsigned_int_15_.h"
#include "nSPSkinner/cHashBase_nSPSkinner__grid_key_nSPSkinner__eval_value_pair_15_.h"
#include "nSPSkinner/cHashBase_nSPSkinner__grid_key_unsigned_int_14_.h"
#include "nSPSkinner/cTessellator_cube.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_nSPSkinner__cTessellator__cube_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x357ed, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_nSPSkinner__cTessellator__cube_eastl__sp_vector_allocator_ : public eastl::VectorBase_nSPSkinner__cTessellator__cube_eastl__sp_vector_allocator_
    {
    public:
        vector_nSPSkinner__cTessellator__cube_eastl__sp_vector_allocator_(const eastl::vector_nSPSkinner__cTessellator__cube_eastl__sp_vector_allocator_ *);
        vector_nSPSkinner__cTessellator__cube_eastl__sp_vector_allocator_(unsigned int, const nSPSkinner::cTessellator_cube *, const eastl::sp_vector_allocator *);
        vector_nSPSkinner__cTessellator__cube_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_nSPSkinner__cTessellator__cube_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_nSPSkinner__cTessellator__cube_eastl__sp_vector_allocator_();
        void swap(eastl::vector_nSPSkinner__cTessellator__cube_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const nSPSkinner::cTessellator_cube *);
        const nSPSkinner::cTessellator_cube * begin() const;
        nSPSkinner::cTessellator_cube * begin();
        const nSPSkinner::cTessellator_cube * end() const;
        nSPSkinner::cTessellator_cube * end();
        eastl::reverse_iterator<nSPSkinner::cTessellator_cube const *> rbegin() const;
        eastl::reverse_iterator<nSPSkinner::cTessellator_cube *> rbegin();
        eastl::reverse_iterator<nSPSkinner::cTessellator_cube const *> rend() const;
        eastl::reverse_iterator<nSPSkinner::cTessellator_cube *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const nSPSkinner::cTessellator_cube *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const nSPSkinner::cTessellator_cube * data() const;
        nSPSkinner::cTessellator_cube * data();
        const nSPSkinner::cTessellator_cube * operator[](unsigned int) const;
        nSPSkinner::cTessellator_cube * operator[](unsigned int);
        const nSPSkinner::cTessellator_cube * at(unsigned int) const;
        nSPSkinner::cTessellator_cube * at(unsigned int);
        const nSPSkinner::cTessellator_cube * front() const;
        nSPSkinner::cTessellator_cube * front();
        const nSPSkinner::cTessellator_cube * back() const;
        nSPSkinner::cTessellator_cube * back();
        void push_back();
        void push_back(const nSPSkinner::cTessellator_cube *);
        void pop_back();
        void insert(nSPSkinner::cTessellator_cube *, unsigned int, const nSPSkinner::cTessellator_cube *);
        nSPSkinner::cTessellator_cube * insert(nSPSkinner::cTessellator_cube *, const nSPSkinner::cTessellator_cube *);
        nSPSkinner::cTessellator_cube * erase(nSPSkinner::cTessellator_cube *, nSPSkinner::cTessellator_cube *);
        nSPSkinner::cTessellator_cube * erase(nSPSkinner::cTessellator_cube *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const nSPSkinner::cTessellator_cube *);
    protected:
        void DoDestroyValues(nSPSkinner::cTessellator_cube *, nSPSkinner::cTessellator_cube *);
        void DoAssignValues(unsigned int, const nSPSkinner::cTessellator_cube *);
        void DoInsertValues(nSPSkinner::cTessellator_cube *, unsigned int, const nSPSkinner::cTessellator_cube *);
        void DoInsertValue(nSPSkinner::cTessellator_cube *, const nSPSkinner::cTessellator_cube *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_nSPSkinner__cTessellator__cube_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_nSPSkinner__cTessellator__cube_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
