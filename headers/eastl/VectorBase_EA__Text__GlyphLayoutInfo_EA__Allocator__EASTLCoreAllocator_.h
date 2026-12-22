#pragma once
#include "EA/Allocator/EASTLCoreAllocator.h"
// Generated from App1.pdb TPI stream - type_index=0x17346, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class EASTLCoreAllocator;
    }
}
namespace EA {
    namespace Text {
        class GlyphLayoutInfo;
    }
}

namespace eastl {
    class VectorBase_EA__Text__GlyphLayoutInfo_EA__Allocator__EASTLCoreAllocator_
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        EA::Text::GlyphLayoutInfo * mpBegin;  // 0x0
        EA::Text::GlyphLayoutInfo * mpEnd;  // 0x4
        EA::Text::GlyphLayoutInfo * mpCapacity;  // 0x8
        EA::Allocator::EASTLCoreAllocator mAllocator;  // 0xc
    public:
        VectorBase_EA__Text__GlyphLayoutInfo_EA__Allocator__EASTLCoreAllocator_(const eastl::VectorBase_EA__Text__GlyphLayoutInfo_EA__Allocator__EASTLCoreAllocator_ *);
        VectorBase_EA__Text__GlyphLayoutInfo_EA__Allocator__EASTLCoreAllocator_(unsigned int, const EA::Allocator::EASTLCoreAllocator *);
        VectorBase_EA__Text__GlyphLayoutInfo_EA__Allocator__EASTLCoreAllocator_(const EA::Allocator::EASTLCoreAllocator *);
        ~VectorBase_EA__Text__GlyphLayoutInfo_EA__Allocator__EASTLCoreAllocator_();
        EA::Allocator::EASTLCoreAllocator * get_allocator();
        void set_allocator(const EA::Allocator::EASTLCoreAllocator *);
    protected:
        EA::Text::GlyphLayoutInfo * DoAllocate(unsigned int);
        void DoFree(EA::Text::GlyphLayoutInfo *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_EA__Text__GlyphLayoutInfo_EA__Allocator__EASTLCoreAllocator_) == 0x18, "eastl::VectorBase_EA__Text__GlyphLayoutInfo_EA__Allocator__EASTLCoreAllocator_ size mismatch vs pre-release PDB");
}
