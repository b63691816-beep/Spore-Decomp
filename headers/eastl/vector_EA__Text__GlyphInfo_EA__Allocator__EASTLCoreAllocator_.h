#pragma once
namespace EA { namespace Allocator { class EASTLCoreAllocator; }}
namespace EA { namespace Text { class GlyphInfo; }}
#include "eastl/VectorBase_EA__Text__GlyphInfo_EA__Allocator__EASTLCoreAllocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x51992, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Text__GlyphInfo_EA__Allocator__EASTLCoreAllocator_ : public eastl::VectorBase_EA__Text__GlyphInfo_EA__Allocator__EASTLCoreAllocator_
    {
    public:
        vector_EA__Text__GlyphInfo_EA__Allocator__EASTLCoreAllocator_(const eastl::vector_EA__Text__GlyphInfo_EA__Allocator__EASTLCoreAllocator_ *);
        vector_EA__Text__GlyphInfo_EA__Allocator__EASTLCoreAllocator_(unsigned int, const EA::Text::GlyphInfo *, const EA::Allocator::EASTLCoreAllocator *);
        vector_EA__Text__GlyphInfo_EA__Allocator__EASTLCoreAllocator_(unsigned int, const EA::Allocator::EASTLCoreAllocator *);
        vector_EA__Text__GlyphInfo_EA__Allocator__EASTLCoreAllocator_(const EA::Allocator::EASTLCoreAllocator *);
        ~vector_EA__Text__GlyphInfo_EA__Allocator__EASTLCoreAllocator_();
        void swap(eastl::vector_EA__Text__GlyphInfo_EA__Allocator__EASTLCoreAllocator_ *);
        void assign(unsigned int, const EA::Text::GlyphInfo *);
        const EA::Text::GlyphInfo * begin() const;
        EA::Text::GlyphInfo * begin();
        const EA::Text::GlyphInfo * end() const;
        EA::Text::GlyphInfo * end();
        eastl::reverse_iterator<EA::Text::GlyphInfo const *> rbegin() const;
        eastl::reverse_iterator<EA::Text::GlyphInfo *> rbegin();
        eastl::reverse_iterator<EA::Text::GlyphInfo const *> rend() const;
        eastl::reverse_iterator<EA::Text::GlyphInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::Text::GlyphInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::Text::GlyphInfo * data() const;
        EA::Text::GlyphInfo * data();
        const EA::Text::GlyphInfo * operator[](unsigned int) const;
        EA::Text::GlyphInfo * operator[](unsigned int);
        const EA::Text::GlyphInfo * at(unsigned int) const;
        EA::Text::GlyphInfo * at(unsigned int);
        const EA::Text::GlyphInfo * front() const;
        EA::Text::GlyphInfo * front();
        const EA::Text::GlyphInfo * back() const;
        EA::Text::GlyphInfo * back();
        void push_back();
        void push_back(const EA::Text::GlyphInfo *);
        void pop_back();
        void insert(EA::Text::GlyphInfo *, const EA::Text::GlyphInfo *, const EA::Text::GlyphInfo *);
        void insert(EA::Text::GlyphInfo *, unsigned int, const EA::Text::GlyphInfo *);
        EA::Text::GlyphInfo * insert(EA::Text::GlyphInfo *, const EA::Text::GlyphInfo *);
        EA::Text::GlyphInfo * erase(EA::Text::GlyphInfo *, EA::Text::GlyphInfo *);
        EA::Text::GlyphInfo * erase(EA::Text::GlyphInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::Text::GlyphInfo *);
    protected:
        void DoDestroyValues(EA::Text::GlyphInfo *, EA::Text::GlyphInfo *);
        void DoAssignValues(unsigned int, const EA::Text::GlyphInfo *);
        void DoInsertValues(EA::Text::GlyphInfo *, unsigned int, const EA::Text::GlyphInfo *);
        void DoInsertValue(EA::Text::GlyphInfo *, const EA::Text::GlyphInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Text__GlyphInfo_EA__Allocator__EASTLCoreAllocator_) == 0x18, "eastl::vector_EA__Text__GlyphInfo_EA__Allocator__EASTLCoreAllocator_ size mismatch vs pre-release PDB");
}
