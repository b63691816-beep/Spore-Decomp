#pragma once
namespace EA { namespace Allocator { class EASTLCoreAllocator; }}
namespace EA { namespace Text { class AnalysisInfo; }}
#include "eastl/VectorBase_EA__Text__AnalysisInfo_EA__Allocator__EASTLCoreAllocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x519f3, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Text__AnalysisInfo_EA__Allocator__EASTLCoreAllocator_ : public eastl::VectorBase_EA__Text__AnalysisInfo_EA__Allocator__EASTLCoreAllocator_
    {
    public:
        vector_EA__Text__AnalysisInfo_EA__Allocator__EASTLCoreAllocator_(const eastl::vector_EA__Text__AnalysisInfo_EA__Allocator__EASTLCoreAllocator_ *);
        vector_EA__Text__AnalysisInfo_EA__Allocator__EASTLCoreAllocator_(unsigned int, const EA::Text::AnalysisInfo *, const EA::Allocator::EASTLCoreAllocator *);
        vector_EA__Text__AnalysisInfo_EA__Allocator__EASTLCoreAllocator_(unsigned int, const EA::Allocator::EASTLCoreAllocator *);
        vector_EA__Text__AnalysisInfo_EA__Allocator__EASTLCoreAllocator_(const EA::Allocator::EASTLCoreAllocator *);
        ~vector_EA__Text__AnalysisInfo_EA__Allocator__EASTLCoreAllocator_();
        void swap(eastl::vector_EA__Text__AnalysisInfo_EA__Allocator__EASTLCoreAllocator_ *);
        void assign(unsigned int, const EA::Text::AnalysisInfo *);
        const EA::Text::AnalysisInfo * begin() const;
        EA::Text::AnalysisInfo * begin();
        const EA::Text::AnalysisInfo * end() const;
        EA::Text::AnalysisInfo * end();
        eastl::reverse_iterator<EA::Text::AnalysisInfo const *> rbegin() const;
        eastl::reverse_iterator<EA::Text::AnalysisInfo *> rbegin();
        eastl::reverse_iterator<EA::Text::AnalysisInfo const *> rend() const;
        eastl::reverse_iterator<EA::Text::AnalysisInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::Text::AnalysisInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::Text::AnalysisInfo * data() const;
        EA::Text::AnalysisInfo * data();
        const EA::Text::AnalysisInfo * operator[](unsigned int) const;
        EA::Text::AnalysisInfo * operator[](unsigned int);
        const EA::Text::AnalysisInfo * at(unsigned int) const;
        EA::Text::AnalysisInfo * at(unsigned int);
        const EA::Text::AnalysisInfo * front() const;
        EA::Text::AnalysisInfo * front();
        const EA::Text::AnalysisInfo * back() const;
        EA::Text::AnalysisInfo * back();
        void push_back();
        void push_back(const EA::Text::AnalysisInfo *);
        void pop_back();
        void insert(EA::Text::AnalysisInfo *, const EA::Text::AnalysisInfo *, const EA::Text::AnalysisInfo *);
        void insert(EA::Text::AnalysisInfo *, unsigned int, const EA::Text::AnalysisInfo *);
        EA::Text::AnalysisInfo * insert(EA::Text::AnalysisInfo *, const EA::Text::AnalysisInfo *);
        EA::Text::AnalysisInfo * erase(EA::Text::AnalysisInfo *, EA::Text::AnalysisInfo *);
        EA::Text::AnalysisInfo * erase(EA::Text::AnalysisInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::Text::AnalysisInfo *);
    protected:
        void DoDestroyValues(EA::Text::AnalysisInfo *, EA::Text::AnalysisInfo *);
        void DoAssignValues(unsigned int, const EA::Text::AnalysisInfo *);
        void DoInsertValues(EA::Text::AnalysisInfo *, unsigned int, const EA::Text::AnalysisInfo *);
        void DoInsertValue(EA::Text::AnalysisInfo *, const EA::Text::AnalysisInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Text__AnalysisInfo_EA__Allocator__EASTLCoreAllocator_) == 0x18, "eastl::vector_EA__Text__AnalysisInfo_EA__Allocator__EASTLCoreAllocator_ size mismatch vs pre-release PDB");
}
