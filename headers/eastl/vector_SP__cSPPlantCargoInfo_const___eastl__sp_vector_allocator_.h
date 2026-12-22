#pragma once
namespace SP { class cSPPlantCargoInfo; }
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cSPPlantCargoInfo_const___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2bba6, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cSPPlantCargoInfo_const___eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cSPPlantCargoInfo_const___eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cSPPlantCargoInfo_const___eastl__sp_vector_allocator_(const eastl::vector_SP__cSPPlantCargoInfo_const___eastl__sp_vector_allocator_ *);
        vector_SP__cSPPlantCargoInfo_const___eastl__sp_vector_allocator_(unsigned int, const SP::cSPPlantCargoInfo * *, const eastl::sp_vector_allocator *);
        vector_SP__cSPPlantCargoInfo_const___eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cSPPlantCargoInfo_const___eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cSPPlantCargoInfo_const___eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cSPPlantCargoInfo_const___eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cSPPlantCargoInfo * *);
        const SP::cSPPlantCargoInfo * * begin();
        const SP::cSPPlantCargoInfo * * end();
        eastl::reverse_iterator<SP::cSPPlantCargoInfo const * const *> rbegin() const;
        eastl::reverse_iterator<SP::cSPPlantCargoInfo const * *> rbegin();
        eastl::reverse_iterator<SP::cSPPlantCargoInfo const * const *> rend() const;
        eastl::reverse_iterator<SP::cSPPlantCargoInfo const * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cSPPlantCargoInfo * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cSPPlantCargoInfo * * data();
        const SP::cSPPlantCargoInfo * * operator[](unsigned int);
        const SP::cSPPlantCargoInfo * * at(unsigned int);
        const SP::cSPPlantCargoInfo * * front();
        const SP::cSPPlantCargoInfo * * back();
        void push_back();
        void push_back(const SP::cSPPlantCargoInfo * *);
        void pop_back();
        void insert(const SP::cSPPlantCargoInfo * *, unsigned int, const SP::cSPPlantCargoInfo * *);
        const SP::cSPPlantCargoInfo * * insert(const SP::cSPPlantCargoInfo * *, const SP::cSPPlantCargoInfo * *);
        const SP::cSPPlantCargoInfo * * erase(const SP::cSPPlantCargoInfo * *, const SP::cSPPlantCargoInfo * *);
        const SP::cSPPlantCargoInfo * * erase(const SP::cSPPlantCargoInfo * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cSPPlantCargoInfo * *);
    protected:
        void DoDestroyValues(const SP::cSPPlantCargoInfo * *, const SP::cSPPlantCargoInfo * *);
        void DoAssignValues(unsigned int, const SP::cSPPlantCargoInfo * *);
        void DoInsertValues(const SP::cSPPlantCargoInfo * *, unsigned int, const SP::cSPPlantCargoInfo * *);
        void DoInsertValue(const SP::cSPPlantCargoInfo * *, const SP::cSPPlantCargoInfo * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cSPPlantCargoInfo_const___eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cSPPlantCargoInfo_const___eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
