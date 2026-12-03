#pragma once
namespace EA { namespace Debug { class ReportWriter; }}
namespace eastl { class fixed_vector_allocator_4_4_4_0_1_; }
#include "eastl/VectorBase_EA__Debug__ReportWriter___eastl__fixed_vector_allocator_4_4_4_0_1___.h"
#include "eastl/fixed_vector_allocator_4_4_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x4c8ae, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Debug__ReportWriter___eastl__fixed_vector_allocator_4_4_4_0_1___ : public eastl::VectorBase_EA__Debug__ReportWriter___eastl__fixed_vector_allocator_4_4_4_0_1___
    {
    public:
        vector_EA__Debug__ReportWriter___eastl__fixed_vector_allocator_4_4_4_0_1___(const eastl::vector_EA__Debug__ReportWriter___eastl__fixed_vector_allocator_4_4_4_0_1___ *);
        vector_EA__Debug__ReportWriter___eastl__fixed_vector_allocator_4_4_4_0_1___(unsigned int, EA::Debug::ReportWriter * *, const eastl::fixed_vector_allocator_4_4_4_0_1_ *);
        vector_EA__Debug__ReportWriter___eastl__fixed_vector_allocator_4_4_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_4_4_4_0_1_ *);
        vector_EA__Debug__ReportWriter___eastl__fixed_vector_allocator_4_4_4_0_1___(const eastl::fixed_vector_allocator_4_4_4_0_1_ *);
        ~vector_EA__Debug__ReportWriter___eastl__fixed_vector_allocator_4_4_4_0_1___();
        void swap(eastl::vector_EA__Debug__ReportWriter___eastl__fixed_vector_allocator_4_4_4_0_1___ *);
        void assign(unsigned int, EA::Debug::ReportWriter * *);
        EA::Debug::ReportWriter * * begin();
        EA::Debug::ReportWriter * * begin() const;
        EA::Debug::ReportWriter * * end();
        EA::Debug::ReportWriter * * end() const;
        eastl::reverse_iterator<EA::Debug::ReportWriter * const *> rbegin() const;
        eastl::reverse_iterator<EA::Debug::ReportWriter * *> rbegin();
        eastl::reverse_iterator<EA::Debug::ReportWriter * const *> rend() const;
        eastl::reverse_iterator<EA::Debug::ReportWriter * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, EA::Debug::ReportWriter * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        EA::Debug::ReportWriter * * data();
        EA::Debug::ReportWriter * * data() const;
        EA::Debug::ReportWriter * * operator[](unsigned int);
        EA::Debug::ReportWriter * * operator[](unsigned int) const;
        EA::Debug::ReportWriter * * at(unsigned int);
        EA::Debug::ReportWriter * * at(unsigned int) const;
        EA::Debug::ReportWriter * * front();
        EA::Debug::ReportWriter * * front() const;
        EA::Debug::ReportWriter * * back();
        EA::Debug::ReportWriter * * back() const;
        void push_back();
        void push_back(EA::Debug::ReportWriter * *);
        void pop_back();
        void insert(EA::Debug::ReportWriter * *, unsigned int, EA::Debug::ReportWriter * *);
        EA::Debug::ReportWriter * * insert(EA::Debug::ReportWriter * *, EA::Debug::ReportWriter * *);
        EA::Debug::ReportWriter * * erase(EA::Debug::ReportWriter * *, EA::Debug::ReportWriter * *);
        EA::Debug::ReportWriter * * erase(EA::Debug::ReportWriter * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(EA::Debug::ReportWriter * *);
    protected:
        void DoDestroyValues(EA::Debug::ReportWriter * *, EA::Debug::ReportWriter * *);
        void DoAssignValues(unsigned int, EA::Debug::ReportWriter * *);
        void DoInsertValues(EA::Debug::ReportWriter * *, unsigned int, EA::Debug::ReportWriter * *);
        void DoInsertValue(EA::Debug::ReportWriter * *, EA::Debug::ReportWriter * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Debug__ReportWriter___eastl__fixed_vector_allocator_4_4_4_0_1___) == 0x14, "eastl::vector_EA__Debug__ReportWriter___eastl__fixed_vector_allocator_4_4_4_0_1___ size mismatch vs pre-release PDB");
}
