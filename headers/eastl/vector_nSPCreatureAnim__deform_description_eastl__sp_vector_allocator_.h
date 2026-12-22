#pragma once
namespace eastl { class sp_vector_allocator; }
namespace nSPCreatureAnim { class deform_description; }
#include "eastl/VectorBase_nSPCreatureAnim__deform_description_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x5873a, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_nSPCreatureAnim__deform_description_eastl__sp_vector_allocator_ : public eastl::VectorBase_nSPCreatureAnim__deform_description_eastl__sp_vector_allocator_
    {
    public:
        vector_nSPCreatureAnim__deform_description_eastl__sp_vector_allocator_(const eastl::vector_nSPCreatureAnim__deform_description_eastl__sp_vector_allocator_ *);
        vector_nSPCreatureAnim__deform_description_eastl__sp_vector_allocator_(unsigned int, const nSPCreatureAnim::deform_description *, const eastl::sp_vector_allocator *);
        vector_nSPCreatureAnim__deform_description_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_nSPCreatureAnim__deform_description_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_nSPCreatureAnim__deform_description_eastl__sp_vector_allocator_();
        void swap(eastl::vector_nSPCreatureAnim__deform_description_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const nSPCreatureAnim::deform_description *);
        const nSPCreatureAnim::deform_description * begin() const;
        nSPCreatureAnim::deform_description * begin();
        const nSPCreatureAnim::deform_description * end() const;
        nSPCreatureAnim::deform_description * end();
        eastl::reverse_iterator<nSPCreatureAnim::deform_description const *> rbegin() const;
        eastl::reverse_iterator<nSPCreatureAnim::deform_description *> rbegin();
        eastl::reverse_iterator<nSPCreatureAnim::deform_description const *> rend() const;
        eastl::reverse_iterator<nSPCreatureAnim::deform_description *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const nSPCreatureAnim::deform_description *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const nSPCreatureAnim::deform_description * data() const;
        nSPCreatureAnim::deform_description * data();
        const nSPCreatureAnim::deform_description * operator[](unsigned int) const;
        nSPCreatureAnim::deform_description * operator[](unsigned int);
        const nSPCreatureAnim::deform_description * at(unsigned int) const;
        nSPCreatureAnim::deform_description * at(unsigned int);
        const nSPCreatureAnim::deform_description * front() const;
        nSPCreatureAnim::deform_description * front();
        const nSPCreatureAnim::deform_description * back() const;
        nSPCreatureAnim::deform_description * back();
        void push_back();
        void push_back(const nSPCreatureAnim::deform_description *);
        void pop_back();
        void insert(nSPCreatureAnim::deform_description *, unsigned int, const nSPCreatureAnim::deform_description *);
        nSPCreatureAnim::deform_description * insert(nSPCreatureAnim::deform_description *, const nSPCreatureAnim::deform_description *);
        nSPCreatureAnim::deform_description * erase(nSPCreatureAnim::deform_description *, nSPCreatureAnim::deform_description *);
        nSPCreatureAnim::deform_description * erase(nSPCreatureAnim::deform_description *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const nSPCreatureAnim::deform_description *);
    protected:
        void DoDestroyValues(nSPCreatureAnim::deform_description *, nSPCreatureAnim::deform_description *);
        void DoAssignValues(unsigned int, const nSPCreatureAnim::deform_description *);
        void DoInsertValues(nSPCreatureAnim::deform_description *, unsigned int, const nSPCreatureAnim::deform_description *);
        void DoInsertValue(nSPCreatureAnim::deform_description *, const nSPCreatureAnim::deform_description *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_nSPCreatureAnim__deform_description_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_nSPCreatureAnim__deform_description_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
