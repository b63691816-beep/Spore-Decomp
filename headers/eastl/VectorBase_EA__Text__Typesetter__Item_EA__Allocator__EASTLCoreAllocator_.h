#pragma once
#include "EA/Text/GlyphMetrics.h"
#include "EA/Text/Typesetter_Item.h"
#include "EA/Allocator/EASTLCoreAllocator.h"
// Generated from App1.pdb TPI stream - type_index=0x16f84, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class EASTLCoreAllocator;
    }
}

namespace eastl {
    class VectorBase_EA__Text__Typesetter__Item_EA__Allocator__EASTLCoreAllocator_
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        EA::Text::Typesetter_Item * mpBegin;  // 0x0
        EA::Text::Typesetter_Item * mpEnd;  // 0x4
        EA::Text::Typesetter_Item * mpCapacity;  // 0x8
        EA::Allocator::EASTLCoreAllocator mAllocator;  // 0xc
    public:
        VectorBase_EA__Text__Typesetter__Item_EA__Allocator__EASTLCoreAllocator_(const eastl::VectorBase_EA__Text__Typesetter__Item_EA__Allocator__EASTLCoreAllocator_ *);
        VectorBase_EA__Text__Typesetter__Item_EA__Allocator__EASTLCoreAllocator_(unsigned int, const EA::Allocator::EASTLCoreAllocator *);
        VectorBase_EA__Text__Typesetter__Item_EA__Allocator__EASTLCoreAllocator_(const EA::Allocator::EASTLCoreAllocator *);
        ~VectorBase_EA__Text__Typesetter__Item_EA__Allocator__EASTLCoreAllocator_();
        EA::Allocator::EASTLCoreAllocator * get_allocator();
        void set_allocator(const EA::Allocator::EASTLCoreAllocator *);
    protected:
        EA::Text::Typesetter_Item * DoAllocate(unsigned int);
        void DoFree(EA::Text::Typesetter_Item *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_EA__Text__Typesetter__Item_EA__Allocator__EASTLCoreAllocator_) == 0x18, "eastl::VectorBase_EA__Text__Typesetter__Item_EA__Allocator__EASTLCoreAllocator_ size mismatch vs pre-release PDB");
}
