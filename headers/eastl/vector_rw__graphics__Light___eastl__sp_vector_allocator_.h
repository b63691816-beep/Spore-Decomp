#pragma once
namespace eastl { class sp_vector_allocator; }
namespace rw { namespace graphics { class Light; }}
#include "eastl/VectorBase_rw__graphics__Light___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3ffbf, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_rw__graphics__Light___eastl__sp_vector_allocator_ : public eastl::VectorBase_rw__graphics__Light___eastl__sp_vector_allocator_
    {
    public:
        vector_rw__graphics__Light___eastl__sp_vector_allocator_(const eastl::vector_rw__graphics__Light___eastl__sp_vector_allocator_ *);
        vector_rw__graphics__Light___eastl__sp_vector_allocator_(unsigned int, rw::graphics::Light * *, const eastl::sp_vector_allocator *);
        vector_rw__graphics__Light___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_rw__graphics__Light___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_rw__graphics__Light___eastl__sp_vector_allocator_();
        void swap(eastl::vector_rw__graphics__Light___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, rw::graphics::Light * *);
        rw::graphics::Light * * begin();
        rw::graphics::Light * * begin() const;
        rw::graphics::Light * * end();
        rw::graphics::Light * * end() const;
        eastl::reverse_iterator<rw::graphics::Light * const *> rbegin() const;
        eastl::reverse_iterator<rw::graphics::Light * *> rbegin();
        eastl::reverse_iterator<rw::graphics::Light * const *> rend() const;
        eastl::reverse_iterator<rw::graphics::Light * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, rw::graphics::Light * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        rw::graphics::Light * * data();
        rw::graphics::Light * * data() const;
        rw::graphics::Light * * operator[](unsigned int);
        rw::graphics::Light * * operator[](unsigned int) const;
        rw::graphics::Light * * at(unsigned int);
        rw::graphics::Light * * at(unsigned int) const;
        rw::graphics::Light * * front();
        rw::graphics::Light * * front() const;
        rw::graphics::Light * * back();
        rw::graphics::Light * * back() const;
        void push_back();
        void push_back(rw::graphics::Light * *);
        void pop_back();
        void insert(rw::graphics::Light * *, unsigned int, rw::graphics::Light * *);
        rw::graphics::Light * * insert(rw::graphics::Light * *, rw::graphics::Light * *);
        rw::graphics::Light * * erase(rw::graphics::Light * *, rw::graphics::Light * *);
        rw::graphics::Light * * erase(rw::graphics::Light * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(rw::graphics::Light * *);
    protected:
        void DoDestroyValues(rw::graphics::Light * *, rw::graphics::Light * *);
        void DoAssignValues(unsigned int, rw::graphics::Light * *);
        void DoInsertValues(rw::graphics::Light * *, unsigned int, rw::graphics::Light * *);
        void DoInsertValue(rw::graphics::Light * *, rw::graphics::Light * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_rw__graphics__Light___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_rw__graphics__Light___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
