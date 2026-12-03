#pragma once
namespace SP { class cTextureInstance; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cTextureInstance___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x49781, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cTextureInstance___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cTextureInstance___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cTextureInstance___eastl__sp_vector_allocator_(const eastl::vector_SP__cTextureInstance___eastl__sp_vector_allocator_ *);
        vector_SP__cTextureInstance___eastl__sp_vector_allocator_(unsigned int, SP::cTextureInstance * *, const eastl::sp_vector_allocator *);
        vector_SP__cTextureInstance___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cTextureInstance___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cTextureInstance___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cTextureInstance___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, SP::cTextureInstance * *);
        SP::cTextureInstance * * begin();
        SP::cTextureInstance * * begin() const;
        SP::cTextureInstance * * end();
        SP::cTextureInstance * * end() const;
        eastl::reverse_iterator<SP::cTextureInstance * const *> rbegin() const;
        eastl::reverse_iterator<SP::cTextureInstance * *> rbegin();
        eastl::reverse_iterator<SP::cTextureInstance * const *> rend() const;
        eastl::reverse_iterator<SP::cTextureInstance * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cTextureInstance * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cTextureInstance * * data();
        SP::cTextureInstance * * data() const;
        SP::cTextureInstance * * operator[](unsigned int);
        SP::cTextureInstance * * operator[](unsigned int) const;
        SP::cTextureInstance * * at(unsigned int);
        SP::cTextureInstance * * at(unsigned int) const;
        SP::cTextureInstance * * front();
        SP::cTextureInstance * * front() const;
        SP::cTextureInstance * * back();
        SP::cTextureInstance * * back() const;
        void push_back();
        void push_back(SP::cTextureInstance * *);
        void pop_back();
        void insert(SP::cTextureInstance * *, unsigned int, SP::cTextureInstance * *);
        SP::cTextureInstance * * insert(SP::cTextureInstance * *, SP::cTextureInstance * *);
        SP::cTextureInstance * * erase(SP::cTextureInstance * *, SP::cTextureInstance * *);
        SP::cTextureInstance * * erase(SP::cTextureInstance * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cTextureInstance * *);
    protected:
        void DoDestroyValues(SP::cTextureInstance * *, SP::cTextureInstance * *);
        void DoAssignValues(unsigned int, SP::cTextureInstance * *);
        void DoInsertValues(SP::cTextureInstance * *, unsigned int, SP::cTextureInstance * *);
        void DoInsertValue(SP::cTextureInstance * *, SP::cTextureInstance * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cTextureInstance___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cTextureInstance___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
