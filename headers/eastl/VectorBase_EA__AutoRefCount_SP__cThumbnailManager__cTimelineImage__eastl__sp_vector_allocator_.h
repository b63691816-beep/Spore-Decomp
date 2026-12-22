#pragma once
#include "EA/AutoRefCount_SP__cThumbnailManager__cPaletteJobInfo_.h"
#include "eastl/vector_SP__cRenderTargetRectID_eastl__sp_vector_allocator_.h"
#include "EA/AutoRefCount_SP__cThumbnailManager__cGameThumbJobInfo_.h"
#include "EA/AutoRefCount_SP__cThumbnailManager__cEditorJobInfo_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "EA/AutoRefCount_SP__cThumbnailManager__cCSAJobInfo_.h"
#include "EA/AutoRefCount_SP__cILayer_.h"
#include "SP/cShaderDataEditorShadows.h"
#include "SP/cILayer.h"
#include "eastl/sp_vector_allocator.h"
namespace EA { class AutoRefCount_SP__cThumbnailManager__cTimelineImage_; }
#include "EA/AutoRefCount_SP__cThumbnailManager__cTimelineImage_.h"
// Generated from App1.pdb TPI stream - type_index=0x4b5f8, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class sp_vector_allocator;
}

namespace eastl {
    class VectorBase_EA__AutoRefCount_SP__cThumbnailManager__cTimelineImage__eastl__sp_vector_allocator_
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        EA::AutoRefCount_SP__cThumbnailManager__cTimelineImage_ * mpBegin;  // 0x0
        EA::AutoRefCount_SP__cThumbnailManager__cTimelineImage_ * mpEnd;  // 0x4
        EA::AutoRefCount_SP__cThumbnailManager__cTimelineImage_ * mpCapacity;  // 0x8
        eastl::sp_vector_allocator mAllocator;  // 0xc
    public:
        VectorBase_EA__AutoRefCount_SP__cThumbnailManager__cTimelineImage__eastl__sp_vector_allocator_(const eastl::VectorBase_EA__AutoRefCount_SP__cThumbnailManager__cTimelineImage__eastl__sp_vector_allocator_ *);
        VectorBase_EA__AutoRefCount_SP__cThumbnailManager__cTimelineImage__eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        VectorBase_EA__AutoRefCount_SP__cThumbnailManager__cTimelineImage__eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~VectorBase_EA__AutoRefCount_SP__cThumbnailManager__cTimelineImage__eastl__sp_vector_allocator_();
        eastl::sp_vector_allocator * get_allocator();
        void set_allocator(const eastl::sp_vector_allocator *);
    protected:
        EA::AutoRefCount_SP__cThumbnailManager__cTimelineImage_ * DoAllocate(unsigned int);
        void DoFree(EA::AutoRefCount_SP__cThumbnailManager__cTimelineImage_ *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_EA__AutoRefCount_SP__cThumbnailManager__cTimelineImage__eastl__sp_vector_allocator_) == 0x10, "eastl::VectorBase_EA__AutoRefCount_SP__cThumbnailManager__cTimelineImage__eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
