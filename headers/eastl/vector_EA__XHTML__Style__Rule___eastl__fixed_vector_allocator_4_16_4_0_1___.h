#pragma once
namespace EA { namespace XHTML { namespace Style { class Rule; }}}
namespace eastl { class fixed_vector_allocator_4_16_4_0_1_; }
#include "eastl/VectorBase_EA__XHTML__Style__Rule___eastl__fixed_vector_allocator_4_16_4_0_1___.h"
#include "eastl/fixed_vector_allocator_4_16_4_0_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x52ee5, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__XHTML__Style__Rule___eastl__fixed_vector_allocator_4_16_4_0_1___ : public eastl::VectorBase_EA__XHTML__Style__Rule___eastl__fixed_vector_allocator_4_16_4_0_1___
    {
    public:
        vector_EA__XHTML__Style__Rule___eastl__fixed_vector_allocator_4_16_4_0_1___(const eastl::vector_EA__XHTML__Style__Rule___eastl__fixed_vector_allocator_4_16_4_0_1___ *);
        vector_EA__XHTML__Style__Rule___eastl__fixed_vector_allocator_4_16_4_0_1___(unsigned int, EA::XHTML::Style::Rule * *, const eastl::fixed_vector_allocator_4_16_4_0_1_ *);
        vector_EA__XHTML__Style__Rule___eastl__fixed_vector_allocator_4_16_4_0_1___(unsigned int, const eastl::fixed_vector_allocator_4_16_4_0_1_ *);
        vector_EA__XHTML__Style__Rule___eastl__fixed_vector_allocator_4_16_4_0_1___(const eastl::fixed_vector_allocator_4_16_4_0_1_ *);
        ~vector_EA__XHTML__Style__Rule___eastl__fixed_vector_allocator_4_16_4_0_1___();
        void swap(eastl::vector_EA__XHTML__Style__Rule___eastl__fixed_vector_allocator_4_16_4_0_1___ *);
        void assign(unsigned int, EA::XHTML::Style::Rule * *);
        EA::XHTML::Style::Rule * * begin();
        EA::XHTML::Style::Rule * * begin() const;
        EA::XHTML::Style::Rule * * end();
        EA::XHTML::Style::Rule * * end() const;
        eastl::reverse_iterator<EA::XHTML::Style::Rule * const *> rbegin() const;
        eastl::reverse_iterator<EA::XHTML::Style::Rule * *> rbegin();
        eastl::reverse_iterator<EA::XHTML::Style::Rule * const *> rend() const;
        eastl::reverse_iterator<EA::XHTML::Style::Rule * *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, EA::XHTML::Style::Rule * *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        EA::XHTML::Style::Rule * * data();
        EA::XHTML::Style::Rule * * data() const;
        EA::XHTML::Style::Rule * * operator[](unsigned int);
        EA::XHTML::Style::Rule * * operator[](unsigned int) const;
        EA::XHTML::Style::Rule * * at(unsigned int);
        EA::XHTML::Style::Rule * * at(unsigned int) const;
        EA::XHTML::Style::Rule * * front();
        EA::XHTML::Style::Rule * * front() const;
        EA::XHTML::Style::Rule * * back();
        EA::XHTML::Style::Rule * * back() const;
        void push_back();
        void push_back(EA::XHTML::Style::Rule * *);
        void pop_back();
        void insert(EA::XHTML::Style::Rule * *, unsigned int, EA::XHTML::Style::Rule * *);
        EA::XHTML::Style::Rule * * insert(EA::XHTML::Style::Rule * *, EA::XHTML::Style::Rule * *);
        EA::XHTML::Style::Rule * * erase(EA::XHTML::Style::Rule * *, EA::XHTML::Style::Rule * *);
        EA::XHTML::Style::Rule * * erase(EA::XHTML::Style::Rule * *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(EA::XHTML::Style::Rule * *);
    protected:
        void DoDestroyValues(EA::XHTML::Style::Rule * *, EA::XHTML::Style::Rule * *);
        void DoAssignValues(unsigned int, EA::XHTML::Style::Rule * *);
        void DoInsertValues(EA::XHTML::Style::Rule * *, unsigned int, EA::XHTML::Style::Rule * *);
        void DoInsertValue(EA::XHTML::Style::Rule * *, EA::XHTML::Style::Rule * *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__XHTML__Style__Rule___eastl__fixed_vector_allocator_4_16_4_0_1___) == 0x14, "eastl::vector_EA__XHTML__Style__Rule___eastl__fixed_vector_allocator_4_16_4_0_1___ size mismatch vs pre-release PDB");
}
