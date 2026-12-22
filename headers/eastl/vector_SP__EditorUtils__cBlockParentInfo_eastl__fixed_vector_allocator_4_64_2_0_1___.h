#pragma once
namespace SP { namespace EditorUtils { class cBlockParentInfo; }}
namespace eastl { class fixed_vector_allocator_4_64_2_0_1_; }
#include "eastl/VectorBase_SP__EditorUtils__cBlockParentInfo_eastl__fixed_vector_allocator_4_64_2_0_1___.h"
#include "eastl/fixed_vector_allocator_4_64_2_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x385a9, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__EditorUtils__cBlockParentInfo_eastl__fixed_vector_allocator_4_64_2_0_1___ : public eastl::VectorBase_SP__EditorUtils__cBlockParentInfo_eastl__fixed_vector_allocator_4_64_2_0_1___
    {
    public:
        vector_SP__EditorUtils__cBlockParentInfo_eastl__fixed_vector_allocator_4_64_2_0_1___(const eastl::vector_SP__EditorUtils__cBlockParentInfo_eastl__fixed_vector_allocator_4_64_2_0_1___ *);
        vector_SP__EditorUtils__cBlockParentInfo_eastl__fixed_vector_allocator_4_64_2_0_1___(unsigned int, const SP::EditorUtils::cBlockParentInfo *, const eastl::fixed_vector_allocator_4_64_2_0_1_ *);
        vector_SP__EditorUtils__cBlockParentInfo_eastl__fixed_vector_allocator_4_64_2_0_1___(unsigned int, const eastl::fixed_vector_allocator_4_64_2_0_1_ *);
        vector_SP__EditorUtils__cBlockParentInfo_eastl__fixed_vector_allocator_4_64_2_0_1___(const eastl::fixed_vector_allocator_4_64_2_0_1_ *);
        ~vector_SP__EditorUtils__cBlockParentInfo_eastl__fixed_vector_allocator_4_64_2_0_1___();
        void swap(eastl::vector_SP__EditorUtils__cBlockParentInfo_eastl__fixed_vector_allocator_4_64_2_0_1___ *);
        void assign(unsigned int, const SP::EditorUtils::cBlockParentInfo *);
        const SP::EditorUtils::cBlockParentInfo * begin() const;
        SP::EditorUtils::cBlockParentInfo * begin();
        const SP::EditorUtils::cBlockParentInfo * end() const;
        SP::EditorUtils::cBlockParentInfo * end();
        eastl::reverse_iterator<SP::EditorUtils::cBlockParentInfo const *> rbegin() const;
        eastl::reverse_iterator<SP::EditorUtils::cBlockParentInfo *> rbegin();
        eastl::reverse_iterator<SP::EditorUtils::cBlockParentInfo const *> rend() const;
        eastl::reverse_iterator<SP::EditorUtils::cBlockParentInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::EditorUtils::cBlockParentInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::EditorUtils::cBlockParentInfo * data() const;
        SP::EditorUtils::cBlockParentInfo * data();
        const SP::EditorUtils::cBlockParentInfo * operator[](unsigned int) const;
        SP::EditorUtils::cBlockParentInfo * operator[](unsigned int);
        const SP::EditorUtils::cBlockParentInfo * at(unsigned int) const;
        SP::EditorUtils::cBlockParentInfo * at(unsigned int);
        const SP::EditorUtils::cBlockParentInfo * front() const;
        SP::EditorUtils::cBlockParentInfo * front();
        const SP::EditorUtils::cBlockParentInfo * back() const;
        SP::EditorUtils::cBlockParentInfo * back();
        void push_back();
        void push_back(const SP::EditorUtils::cBlockParentInfo *);
        void pop_back();
        void insert(SP::EditorUtils::cBlockParentInfo *, unsigned int, const SP::EditorUtils::cBlockParentInfo *);
        SP::EditorUtils::cBlockParentInfo * insert(SP::EditorUtils::cBlockParentInfo *, const SP::EditorUtils::cBlockParentInfo *);
        SP::EditorUtils::cBlockParentInfo * erase(SP::EditorUtils::cBlockParentInfo *, SP::EditorUtils::cBlockParentInfo *);
        SP::EditorUtils::cBlockParentInfo * erase(SP::EditorUtils::cBlockParentInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::EditorUtils::cBlockParentInfo *);
    protected:
        void DoDestroyValues(SP::EditorUtils::cBlockParentInfo *, SP::EditorUtils::cBlockParentInfo *);
        void DoAssignValues(unsigned int, const SP::EditorUtils::cBlockParentInfo *);
        void DoInsertValues(SP::EditorUtils::cBlockParentInfo *, unsigned int, const SP::EditorUtils::cBlockParentInfo *);
        void DoInsertValue(SP::EditorUtils::cBlockParentInfo *, const SP::EditorUtils::cBlockParentInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__EditorUtils__cBlockParentInfo_eastl__fixed_vector_allocator_4_64_2_0_1___) == 0x14, "eastl::vector_SP__EditorUtils__cBlockParentInfo_eastl__fixed_vector_allocator_4_64_2_0_1___ size mismatch vs pre-release PDB");
}
