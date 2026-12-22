#pragma once
namespace EA { namespace Allocator { class EASTLCoreAllocator; }}
namespace EA { namespace Text { class GlyphLayoutInfo; }}
#include "eastl/VectorBase_EA__Text__GlyphLayoutInfo_EA__Allocator__EASTLCoreAllocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x5193a, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__Text__GlyphLayoutInfo_EA__Allocator__EASTLCoreAllocator_ : public eastl::VectorBase_EA__Text__GlyphLayoutInfo_EA__Allocator__EASTLCoreAllocator_
    {
    public:
        vector_EA__Text__GlyphLayoutInfo_EA__Allocator__EASTLCoreAllocator_(const eastl::vector_EA__Text__GlyphLayoutInfo_EA__Allocator__EASTLCoreAllocator_ *);
        vector_EA__Text__GlyphLayoutInfo_EA__Allocator__EASTLCoreAllocator_(unsigned int, const EA::Text::GlyphLayoutInfo *, const EA::Allocator::EASTLCoreAllocator *);
        vector_EA__Text__GlyphLayoutInfo_EA__Allocator__EASTLCoreAllocator_(unsigned int, const EA::Allocator::EASTLCoreAllocator *);
        vector_EA__Text__GlyphLayoutInfo_EA__Allocator__EASTLCoreAllocator_(const EA::Allocator::EASTLCoreAllocator *);
        ~vector_EA__Text__GlyphLayoutInfo_EA__Allocator__EASTLCoreAllocator_();
        void swap(eastl::vector_EA__Text__GlyphLayoutInfo_EA__Allocator__EASTLCoreAllocator_ *);
        void assign(unsigned int, const EA::Text::GlyphLayoutInfo *);
        const EA::Text::GlyphLayoutInfo * begin() const;
        EA::Text::GlyphLayoutInfo * begin();
        const EA::Text::GlyphLayoutInfo * end() const;
        EA::Text::GlyphLayoutInfo * end();
        eastl::reverse_iterator<EA::Text::GlyphLayoutInfo const *> rbegin() const;
        eastl::reverse_iterator<EA::Text::GlyphLayoutInfo *> rbegin();
        eastl::reverse_iterator<EA::Text::GlyphLayoutInfo const *> rend() const;
        eastl::reverse_iterator<EA::Text::GlyphLayoutInfo *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::Text::GlyphLayoutInfo *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::Text::GlyphLayoutInfo * data() const;
        EA::Text::GlyphLayoutInfo * data();
        const EA::Text::GlyphLayoutInfo * operator[](unsigned int) const;
        EA::Text::GlyphLayoutInfo * operator[](unsigned int);
        const EA::Text::GlyphLayoutInfo * at(unsigned int) const;
        EA::Text::GlyphLayoutInfo * at(unsigned int);
        const EA::Text::GlyphLayoutInfo * front() const;
        EA::Text::GlyphLayoutInfo * front();
        const EA::Text::GlyphLayoutInfo * back() const;
        EA::Text::GlyphLayoutInfo * back();
        void push_back();
        void push_back(const EA::Text::GlyphLayoutInfo *);
        void pop_back();
        void insert(EA::Text::GlyphLayoutInfo *, const EA::Text::GlyphLayoutInfo *, const EA::Text::GlyphLayoutInfo *);
        void insert(EA::Text::GlyphLayoutInfo *, unsigned int, const EA::Text::GlyphLayoutInfo *);
        EA::Text::GlyphLayoutInfo * insert(EA::Text::GlyphLayoutInfo *, const EA::Text::GlyphLayoutInfo *);
        EA::Text::GlyphLayoutInfo * erase(EA::Text::GlyphLayoutInfo *, EA::Text::GlyphLayoutInfo *);
        EA::Text::GlyphLayoutInfo * erase(EA::Text::GlyphLayoutInfo *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::Text::GlyphLayoutInfo *);
    protected:
        void DoDestroyValues(EA::Text::GlyphLayoutInfo *, EA::Text::GlyphLayoutInfo *);
        void DoAssignValues(unsigned int, const EA::Text::GlyphLayoutInfo *);
        void DoInsertValues(EA::Text::GlyphLayoutInfo *, unsigned int, const EA::Text::GlyphLayoutInfo *);
        void DoInsertValue(EA::Text::GlyphLayoutInfo *, const EA::Text::GlyphLayoutInfo *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__Text__GlyphLayoutInfo_EA__Allocator__EASTLCoreAllocator_) == 0x18, "eastl::vector_EA__Text__GlyphLayoutInfo_EA__Allocator__EASTLCoreAllocator_ size mismatch vs pre-release PDB");
}
