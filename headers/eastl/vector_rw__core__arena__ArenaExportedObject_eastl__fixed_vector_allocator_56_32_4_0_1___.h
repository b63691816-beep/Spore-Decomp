#pragma once
namespace eastl { class fixed_vector_allocator_56_32_4_0_1_; }
namespace rw { namespace core { namespace arena { class ArenaExportedObject; }}}
#include "eastl/VectorBase_rw__core__arena__ArenaExportedObject_eastl__fixed_vector_allocator_56_32_4_0_1___.h"
#include "eastl/fixed_vector_allocator_56_32_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x44e6f, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_rw__core__arena__ArenaExportedObject_eastl__fixed_vector_allocator_56_32_4_0_1___ : public eastl::VectorBase_rw__core__arena__ArenaExportedObject_eastl__fixed_vector_allocator_56_32_4_0_1___
    {
    public:
        vector_rw__core__arena__ArenaExportedObject_eastl__fixed_vector_allocator_56_32_4_0_1___(const eastl::vector_rw__core__arena__ArenaExportedObject_eastl__fixed_vector_allocator_56_32_4_0_1___ *);
        vector_rw__core__arena__ArenaExportedObject_eastl__fixed_vector_allocator_56_32_4_0_1___(unsigned int, const rw::core::arena::ArenaExportedObject *, const eastl::fixed_vector_allocator_56_32_4_0_1_ *);
        vector_rw__core__arena__ArenaExportedObject_eastl__fixed_vector_allocator_56_32_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_56_32_4_0_1_ *);
        vector_rw__core__arena__ArenaExportedObject_eastl__fixed_vector_allocator_56_32_4_0_1___(const eastl::fixed_vector_allocator_56_32_4_0_1_ *);
        ~vector_rw__core__arena__ArenaExportedObject_eastl__fixed_vector_allocator_56_32_4_0_1___();
        void swap(eastl::vector_rw__core__arena__ArenaExportedObject_eastl__fixed_vector_allocator_56_32_4_0_1___ *);
        void assign(unsigned int, const rw::core::arena::ArenaExportedObject *);
        const rw::core::arena::ArenaExportedObject * begin() const;
        rw::core::arena::ArenaExportedObject * begin();
        const rw::core::arena::ArenaExportedObject * end() const;
        rw::core::arena::ArenaExportedObject * end();
        eastl::reverse_iterator<rw::core::arena::ArenaExportedObject const *> rbegin() const;
        eastl::reverse_iterator<rw::core::arena::ArenaExportedObject *> rbegin();
        eastl::reverse_iterator<rw::core::arena::ArenaExportedObject const *> rend() const;
        eastl::reverse_iterator<rw::core::arena::ArenaExportedObject *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const rw::core::arena::ArenaExportedObject *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const rw::core::arena::ArenaExportedObject * data() const;
        rw::core::arena::ArenaExportedObject * data();
        const rw::core::arena::ArenaExportedObject * operator[](unsigned int) const;
        rw::core::arena::ArenaExportedObject * operator[](unsigned int);
        const rw::core::arena::ArenaExportedObject * at(unsigned int) const;
        rw::core::arena::ArenaExportedObject * at(unsigned int);
        const rw::core::arena::ArenaExportedObject * front() const;
        rw::core::arena::ArenaExportedObject * front();
        const rw::core::arena::ArenaExportedObject * back() const;
        rw::core::arena::ArenaExportedObject * back();
        void push_back();
        void push_back(const rw::core::arena::ArenaExportedObject *);
        void pop_back();
        void insert(rw::core::arena::ArenaExportedObject *, unsigned int, const rw::core::arena::ArenaExportedObject *);
        rw::core::arena::ArenaExportedObject * insert(rw::core::arena::ArenaExportedObject *, const rw::core::arena::ArenaExportedObject *);
        rw::core::arena::ArenaExportedObject * erase(rw::core::arena::ArenaExportedObject *, rw::core::arena::ArenaExportedObject *);
        rw::core::arena::ArenaExportedObject * erase(rw::core::arena::ArenaExportedObject *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const rw::core::arena::ArenaExportedObject *);
    protected:
        void DoDestroyValues(rw::core::arena::ArenaExportedObject *, rw::core::arena::ArenaExportedObject *);
        void DoAssignValues(unsigned int, const rw::core::arena::ArenaExportedObject *);
        void DoInsertValues(rw::core::arena::ArenaExportedObject *, unsigned int, const rw::core::arena::ArenaExportedObject *);
        void DoInsertValue(rw::core::arena::ArenaExportedObject *, const rw::core::arena::ArenaExportedObject *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_rw__core__arena__ArenaExportedObject_eastl__fixed_vector_allocator_56_32_4_0_1___) == 0x14, "eastl::vector_rw__core__arena__ArenaExportedObject_eastl__fixed_vector_allocator_56_32_4_0_1___ size mismatch vs pre-release PDB");
}
