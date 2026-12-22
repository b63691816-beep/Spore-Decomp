#pragma once
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "SP/cPerfWarnings_cWarningInfo.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__cPerfWarnings__cWarningInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x49051, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__cPerfWarnings__cWarningInfo_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__cPerfWarnings__cWarningInfo_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__cPerfWarnings__cWarningInfo_eastl__sp_vector_allocator_(const eastl::vector_SP__cPerfWarnings__cWarningInfo_eastl__sp_vector_allocator_ *);
        vector_SP__cPerfWarnings__cWarningInfo_eastl__sp_vector_allocator_(unsigned int, const SP::cPerfWarnings_cWarningInfo *, const eastl::sp_vector_allocator *);
        vector_SP__cPerfWarnings__cWarningInfo_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__cPerfWarnings__cWarningInfo_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__cPerfWarnings__cWarningInfo_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__cPerfWarnings__cWarningInfo_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::cPerfWarnings_cWarningInfo *);
        const SP::cPerfWarnings_cWarningInfo * begin() const;
        SP::cPerfWarnings_cWarningInfo * begin();
        const SP::cPerfWarnings_cWarningInfo * end() const;
        SP::cPerfWarnings_cWarningInfo * end();
        eastl::reverse_iterator<SP::cPerfWarnings_cWarningInfo const *> rbegin() const;
        eastl::reverse_iterator<SP::cPerfWarnings_cWarningInfo *> rbegin();
        eastl::reverse_iterator<SP::cPerfWarnings_cWarningInfo const *> rend() const;
        eastl::reverse_iterator<SP::cPerfWarnings_cWarningInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::cPerfWarnings_cWarningInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::cPerfWarnings_cWarningInfo * data() const;
        SP::cPerfWarnings_cWarningInfo * data();
        const SP::cPerfWarnings_cWarningInfo * operator[](unsigned int) const;
        SP::cPerfWarnings_cWarningInfo * operator[](unsigned int);
        const SP::cPerfWarnings_cWarningInfo * at(unsigned int) const;
        SP::cPerfWarnings_cWarningInfo * at(unsigned int);
        const SP::cPerfWarnings_cWarningInfo * front() const;
        SP::cPerfWarnings_cWarningInfo * front();
        const SP::cPerfWarnings_cWarningInfo * back() const;
        SP::cPerfWarnings_cWarningInfo * back();
        void push_back();
        void push_back(const SP::cPerfWarnings_cWarningInfo *);
        void pop_back();
        void insert(SP::cPerfWarnings_cWarningInfo *, unsigned int, const SP::cPerfWarnings_cWarningInfo *);
        SP::cPerfWarnings_cWarningInfo * insert(SP::cPerfWarnings_cWarningInfo *, const SP::cPerfWarnings_cWarningInfo *);
        SP::cPerfWarnings_cWarningInfo * erase(SP::cPerfWarnings_cWarningInfo *, SP::cPerfWarnings_cWarningInfo *);
        SP::cPerfWarnings_cWarningInfo * erase(SP::cPerfWarnings_cWarningInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::cPerfWarnings_cWarningInfo *);
    protected:
        void DoDestroyValues(SP::cPerfWarnings_cWarningInfo *, SP::cPerfWarnings_cWarningInfo *);
        void DoAssignValues(unsigned int, const SP::cPerfWarnings_cWarningInfo *);
        void DoInsertValues(SP::cPerfWarnings_cWarningInfo *, unsigned int, const SP::cPerfWarnings_cWarningInfo *);
        void DoInsertValue(SP::cPerfWarnings_cWarningInfo *, const SP::cPerfWarnings_cWarningInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__cPerfWarnings__cWarningInfo_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__cPerfWarnings__cWarningInfo_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
