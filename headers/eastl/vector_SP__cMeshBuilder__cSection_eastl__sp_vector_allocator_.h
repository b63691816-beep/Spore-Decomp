#pragma once
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
#include "SP/cMeshBuilder_cSection.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cMeshBuilder__cSection_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4778f, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cMeshBuilder__cSection_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cMeshBuilder__cSection_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cMeshBuilder__cSection_eastl__sp_vector_allocator_(const eastl::vector_SP__cMeshBuilder__cSection_eastl__sp_vector_allocator_ *);
        vector_SP__cMeshBuilder__cSection_eastl__sp_vector_allocator_(unsigned int, const SP::cMeshBuilder_cSection *, const eastl::sp_vector_allocator *);
        vector_SP__cMeshBuilder__cSection_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cMeshBuilder__cSection_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cMeshBuilder__cSection_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cMeshBuilder__cSection_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cMeshBuilder_cSection *);
        const SP::cMeshBuilder_cSection * begin() const;
        SP::cMeshBuilder_cSection * begin();
        const SP::cMeshBuilder_cSection * end() const;
        SP::cMeshBuilder_cSection * end();
        eastl::reverse_iterator<SP::cMeshBuilder_cSection const *> rbegin() const;
        eastl::reverse_iterator<SP::cMeshBuilder_cSection *> rbegin();
        eastl::reverse_iterator<SP::cMeshBuilder_cSection const *> rend() const;
        eastl::reverse_iterator<SP::cMeshBuilder_cSection *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cMeshBuilder_cSection *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cMeshBuilder_cSection * data() const;
        SP::cMeshBuilder_cSection * data();
        const SP::cMeshBuilder_cSection * operator[](unsigned int) const;
        SP::cMeshBuilder_cSection * operator[](unsigned int);
        const SP::cMeshBuilder_cSection * at(unsigned int) const;
        SP::cMeshBuilder_cSection * at(unsigned int);
        const SP::cMeshBuilder_cSection * front() const;
        SP::cMeshBuilder_cSection * front();
        const SP::cMeshBuilder_cSection * back() const;
        SP::cMeshBuilder_cSection * back();
        void push_back();
        void push_back(const SP::cMeshBuilder_cSection *);
        void pop_back();
        void insert(SP::cMeshBuilder_cSection *, unsigned int, const SP::cMeshBuilder_cSection *);
        SP::cMeshBuilder_cSection * insert(SP::cMeshBuilder_cSection *, const SP::cMeshBuilder_cSection *);
        SP::cMeshBuilder_cSection * erase(SP::cMeshBuilder_cSection *, SP::cMeshBuilder_cSection *);
        SP::cMeshBuilder_cSection * erase(SP::cMeshBuilder_cSection *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cMeshBuilder_cSection *);
    protected:
        void DoDestroyValues(SP::cMeshBuilder_cSection *, SP::cMeshBuilder_cSection *);
        void DoAssignValues(unsigned int, const SP::cMeshBuilder_cSection *);
        void DoInsertValues(SP::cMeshBuilder_cSection *, unsigned int, const SP::cMeshBuilder_cSection *);
        void DoInsertValue(SP::cMeshBuilder_cSection *, const SP::cMeshBuilder_cSection *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cMeshBuilder__cSection_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cMeshBuilder__cSection_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
