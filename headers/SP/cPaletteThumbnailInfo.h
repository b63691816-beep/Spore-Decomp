#pragma once
#include "cSPBoundingBox.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/vector_cSPBoundingBox_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x15d06, size=0x48
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class cPaletteThumbnailInfo : public EA::RefCountTemplate_int_
    {
    public:
        unsigned int mRes;  // 0x8
        unsigned int mCameraId;  // 0xc
        unsigned int mMsgId;  // 0x10
        unsigned int mGroup;  // 0x14
        unsigned int mInstance;  // 0x18
        cSPVector3 mCamCenter;  // 0x1c
        float mEditorScale;  // 0x28
        eastl::vector_cSPBoundingBox_eastl__sp_vector_allocator_ mBBoxes;  // 0x2c
        unsigned int mEffectType;  // 0x3c
        unsigned int mFramingType;  // 0x40
        float mZoomValue;  // 0x44
        virtual int AddRef();
        virtual int Release();
        cPaletteThumbnailInfo(const SP::cPaletteThumbnailInfo *);
        cPaletteThumbnailInfo();
        virtual ~cPaletteThumbnailInfo();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cPaletteThumbnailInfo) == 0x48, "SP::cPaletteThumbnailInfo size mismatch vs pre-release PDB");
}
