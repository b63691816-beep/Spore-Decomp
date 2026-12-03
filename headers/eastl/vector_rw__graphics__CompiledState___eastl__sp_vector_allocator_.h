#pragma once
namespace eastl { class sp_vector_allocator; }
namespace rw { namespace graphics { class CompiledState; }}
#include "eastl/VectorBase_rw__graphics__CompiledState___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x484f0, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_rw__graphics__CompiledState___eastl__sp_vector_allocator_ : public eastl::VectorBase_rw__graphics__CompiledState___eastl__sp_vector_allocator_
    {
    public:
        vector_rw__graphics__CompiledState___eastl__sp_vector_allocator_(const eastl::vector_rw__graphics__CompiledState___eastl__sp_vector_allocator_ *);
        vector_rw__graphics__CompiledState___eastl__sp_vector_allocator_(unsigned int, rw::graphics::CompiledState * *, const eastl::sp_vector_allocator *);
        vector_rw__graphics__CompiledState___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_rw__graphics__CompiledState___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_rw__graphics__CompiledState___eastl__sp_vector_allocator_();
        void swap(eastl::vector_rw__graphics__CompiledState___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, rw::graphics::CompiledState * *);
        rw::graphics::CompiledState * * begin();
        rw::graphics::CompiledState * * begin() const;
        rw::graphics::CompiledState * * end();
        rw::graphics::CompiledState * * end() const;
        eastl::reverse_iterator<rw::graphics::CompiledState * const *> rbegin() const;
        eastl::reverse_iterator<rw::graphics::CompiledState * *> rbegin();
        eastl::reverse_iterator<rw::graphics::CompiledState * const *> rend() const;
        eastl::reverse_iterator<rw::graphics::CompiledState * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, rw::graphics::CompiledState * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        rw::graphics::CompiledState * * data();
        rw::graphics::CompiledState * * data() const;
        rw::graphics::CompiledState * * operator[](unsigned int);
        rw::graphics::CompiledState * * operator[](unsigned int) const;
        rw::graphics::CompiledState * * at(unsigned int);
        rw::graphics::CompiledState * * at(unsigned int) const;
        rw::graphics::CompiledState * * front();
        rw::graphics::CompiledState * * front() const;
        rw::graphics::CompiledState * * back();
        rw::graphics::CompiledState * * back() const;
        void push_back();
        void push_back(rw::graphics::CompiledState * *);
        void pop_back();
        void insert(rw::graphics::CompiledState * *, unsigned int, rw::graphics::CompiledState * *);
        rw::graphics::CompiledState * * insert(rw::graphics::CompiledState * *, rw::graphics::CompiledState * *);
        rw::graphics::CompiledState * * erase(rw::graphics::CompiledState * *, rw::graphics::CompiledState * *);
        rw::graphics::CompiledState * * erase(rw::graphics::CompiledState * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(rw::graphics::CompiledState * *);
    protected:
        void DoDestroyValues(rw::graphics::CompiledState * *, rw::graphics::CompiledState * *);
        void DoAssignValues(unsigned int, rw::graphics::CompiledState * *);
        void DoInsertValues(rw::graphics::CompiledState * *, unsigned int, rw::graphics::CompiledState * *);
        void DoInsertValue(rw::graphics::CompiledState * *, rw::graphics::CompiledState * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_rw__graphics__CompiledState___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_rw__graphics__CompiledState___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
