#pragma once
#include "rw/graphics/Shader.h"
#include "SP/cDirectShader_cDecl.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cDirectShader__cDecl_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3401e, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cDirectShader__cDecl_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cDirectShader__cDecl_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cDirectShader__cDecl_eastl__sp_vector_allocator_(const eastl::vector_SP__cDirectShader__cDecl_eastl__sp_vector_allocator_ *);
        vector_SP__cDirectShader__cDecl_eastl__sp_vector_allocator_(unsigned int, const SP::cDirectShader_cDecl *, const eastl::sp_vector_allocator *);
        vector_SP__cDirectShader__cDecl_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cDirectShader__cDecl_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cDirectShader__cDecl_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cDirectShader__cDecl_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cDirectShader_cDecl *);
        const SP::cDirectShader_cDecl * begin() const;
        SP::cDirectShader_cDecl * begin();
        const SP::cDirectShader_cDecl * end() const;
        SP::cDirectShader_cDecl * end();
        eastl::reverse_iterator<SP::cDirectShader_cDecl const *> rbegin() const;
        eastl::reverse_iterator<SP::cDirectShader_cDecl *> rbegin();
        eastl::reverse_iterator<SP::cDirectShader_cDecl const *> rend() const;
        eastl::reverse_iterator<SP::cDirectShader_cDecl *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cDirectShader_cDecl *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cDirectShader_cDecl * data() const;
        SP::cDirectShader_cDecl * data();
        const SP::cDirectShader_cDecl * operator[](unsigned int) const;
        SP::cDirectShader_cDecl * operator[](unsigned int);
        const SP::cDirectShader_cDecl * at(unsigned int) const;
        SP::cDirectShader_cDecl * at(unsigned int);
        const SP::cDirectShader_cDecl * front() const;
        SP::cDirectShader_cDecl * front();
        const SP::cDirectShader_cDecl * back() const;
        SP::cDirectShader_cDecl * back();
        void push_back();
        void push_back(const SP::cDirectShader_cDecl *);
        void pop_back();
        void insert(SP::cDirectShader_cDecl *, unsigned int, const SP::cDirectShader_cDecl *);
        SP::cDirectShader_cDecl * insert(SP::cDirectShader_cDecl *, const SP::cDirectShader_cDecl *);
        SP::cDirectShader_cDecl * erase(SP::cDirectShader_cDecl *, SP::cDirectShader_cDecl *);
        SP::cDirectShader_cDecl * erase(SP::cDirectShader_cDecl *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cDirectShader_cDecl *);
    protected:
        void DoDestroyValues(SP::cDirectShader_cDecl *, SP::cDirectShader_cDecl *);
        void DoAssignValues(unsigned int, const SP::cDirectShader_cDecl *);
        void DoInsertValues(SP::cDirectShader_cDecl *, unsigned int, const SP::cDirectShader_cDecl *);
        void DoInsertValue(SP::cDirectShader_cDecl *, const SP::cDirectShader_cDecl *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cDirectShader__cDecl_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cDirectShader__cDecl_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
