#pragma once
#include "cSPBoundingBox.h"
#include "EA/AutoRefCount_SP__cTextureInstance_.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/vector_cSPBoundingBox_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x15d12, size=0x3c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class cEditorsThumbnailInfo : public EA::RefCountTemplate_int_
    {
    public:
        unsigned int mRes;  // 0x8
        unsigned int mCameraId;  // 0xc
        unsigned int mMsgId;  // 0x10
        EA::AutoRefCount_SP__cTextureInstance_ mThumbnailTex;  // 0x14
        cSPVector3 mCamCenter;  // 0x18
        float mEditorScale;  // 0x24
        eastl::vector_cSPBoundingBox_eastl__sp_vector_allocator_ mBBoxes;  // 0x28
        unsigned int mEffectType;  // 0x38
        virtual int AddRef();
        virtual int Release();
        cEditorsThumbnailInfo(const SP::cEditorsThumbnailInfo *);
        cEditorsThumbnailInfo();
        virtual ~cEditorsThumbnailInfo();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cEditorsThumbnailInfo) == 0x3c, "SP::cEditorsThumbnailInfo size mismatch vs pre-release PDB");
}
