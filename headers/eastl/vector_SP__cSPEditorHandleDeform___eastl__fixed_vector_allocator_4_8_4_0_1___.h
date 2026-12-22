#pragma once
namespace SP { class cSPEditorHandleDeform; }
namespace eastl { class fixed_vector_allocator_4_8_4_0_1_; }
#include "eastl/VectorBase_SP__cSPEditorHandleDeform___eastl__fixed_vector_allocator_4_8_4_0_1___.h"
#include "eastl/fixed_vector_allocator_4_8_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x3677e, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cSPEditorHandleDeform___eastl__fixed_vector_allocator_4_8_4_0_1___ : public eastl::VectorBase_SP__cSPEditorHandleDeform___eastl__fixed_vector_allocator_4_8_4_0_1___
    {
    public:
        vector_SP__cSPEditorHandleDeform___eastl__fixed_vector_allocator_4_8_4_0_1___(const eastl::vector_SP__cSPEditorHandleDeform___eastl__fixed_vector_allocator_4_8_4_0_1___ *);
        vector_SP__cSPEditorHandleDeform___eastl__fixed_vector_allocator_4_8_4_0_1___(unsigned int, SP::cSPEditorHandleDeform * *, const eastl::fixed_vector_allocator_4_8_4_0_1_ *);
        vector_SP__cSPEditorHandleDeform___eastl__fixed_vector_allocator_4_8_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_4_8_4_0_1_ *);
        vector_SP__cSPEditorHandleDeform___eastl__fixed_vector_allocator_4_8_4_0_1___(const eastl::fixed_vector_allocator_4_8_4_0_1_ *);
        ~vector_SP__cSPEditorHandleDeform___eastl__fixed_vector_allocator_4_8_4_0_1___();
        void swap(eastl::vector_SP__cSPEditorHandleDeform___eastl__fixed_vector_allocator_4_8_4_0_1___ *);
        void assign(unsigned int, SP::cSPEditorHandleDeform * *);
        SP::cSPEditorHandleDeform * * begin();
        SP::cSPEditorHandleDeform * * begin() const;
        SP::cSPEditorHandleDeform * * end();
        SP::cSPEditorHandleDeform * * end() const;
        eastl::reverse_iterator<SP::cSPEditorHandleDeform * const *> rbegin() const;
        eastl::reverse_iterator<SP::cSPEditorHandleDeform * *> rbegin();
        eastl::reverse_iterator<SP::cSPEditorHandleDeform * const *> rend() const;
        eastl::reverse_iterator<SP::cSPEditorHandleDeform * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, SP::cSPEditorHandleDeform * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        SP::cSPEditorHandleDeform * * data();
        SP::cSPEditorHandleDeform * * data() const;
        SP::cSPEditorHandleDeform * * operator[](unsigned int);
        SP::cSPEditorHandleDeform * * operator[](unsigned int) const;
        SP::cSPEditorHandleDeform * * at(unsigned int);
        SP::cSPEditorHandleDeform * * at(unsigned int) const;
        SP::cSPEditorHandleDeform * * front();
        SP::cSPEditorHandleDeform * * front() const;
        SP::cSPEditorHandleDeform * * back();
        SP::cSPEditorHandleDeform * * back() const;
        void push_back();
        void push_back(SP::cSPEditorHandleDeform * *);
        void pop_back();
        void insert(SP::cSPEditorHandleDeform * *, unsigned int, SP::cSPEditorHandleDeform * *);
        SP::cSPEditorHandleDeform * * insert(SP::cSPEditorHandleDeform * *, SP::cSPEditorHandleDeform * *);
        SP::cSPEditorHandleDeform * * erase(SP::cSPEditorHandleDeform * *, SP::cSPEditorHandleDeform * *);
        SP::cSPEditorHandleDeform * * erase(SP::cSPEditorHandleDeform * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(SP::cSPEditorHandleDeform * *);
    protected:
        void DoDestroyValues(SP::cSPEditorHandleDeform * *, SP::cSPEditorHandleDeform * *);
        void DoAssignValues(unsigned int, SP::cSPEditorHandleDeform * *);
        void DoInsertValues(SP::cSPEditorHandleDeform * *, unsigned int, SP::cSPEditorHandleDeform * *);
        void DoInsertValue(SP::cSPEditorHandleDeform * *, SP::cSPEditorHandleDeform * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cSPEditorHandleDeform___eastl__fixed_vector_allocator_4_8_4_0_1___) == 0x14, "eastl::vector_SP__cSPEditorHandleDeform___eastl__fixed_vector_allocator_4_8_4_0_1___ size mismatch vs pre-release PDB");
}
