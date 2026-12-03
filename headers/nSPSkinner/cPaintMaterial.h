#pragma once
#include "nSPSkinner/cPaintMaterial_BrushTextures.h"
#include "EA/AutoRefCount_SP__cTextureInstance_.h"
namespace nSPSkinner { class cBrushParams; }
#include "EA/RefCountTemplate_int_.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/hash_unsigned_int_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x38fed, size=0x414
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPSkinner {
    class cPaintList;
}
namespace nSPSkinner {
    class cRTTBuffer;
}
namespace rw {
    namespace graphics {
        class VertexBuffer;
    }
}
namespace rw {
    namespace graphics {
        class VertexDescriptor;
    }
}

    #include "eastl/fixed_hash_map_unsigned_int_nSPSkinner__cPaintMaterial__BrushTextures_32_33_1_eastl__hash__bcc7998c.h"
namespace nSPSkinner {
class cPaintMaterial : public EA::RefCountTemplate_int_
    {
    public:
        typedef nSPSkinner::cPaintMaterial_BrushTextures BrushTextures;
        nSPSkinner::cPaintList * mpPaintList;  // 0x8
        nSPSkinner::cPaintList * mpPaintListRender;  // 0xc
        nSPSkinner::cRTTBuffer * mComponents[3];  // 0x10  (was [12] in PDB dump: dim was bytes, sizeof(nSPSkinner::cRTTBuffer *)=4)
        unsigned int mDimension;  // 0x1c
        static const int kMaxTris;  // static const/member (value not captured)
        float mGlossFactor;  // 0x20
        float mPhongFactor;  // 0x24
        float mPhongExponent;  // 0x28
        float mPartBumpScale;  // 0x2c
        float mPartSpecScale;  // 0x30
        rw::graphics::VertexDescriptor * mVtxDesc;  // 0x34
        rw::graphics::VertexBuffer * mVtxBuf;  // 0x38
        eastl::fixed_hash_map_unsigned_int_nSPSkinner__cPaintMaterial__BrushTextures_32_33_1_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_ mTextureCache;  // 0x3c
        cPaintMaterial(const nSPSkinner::cPaintMaterial *);
        cPaintMaterial();
        virtual ~cPaintMaterial();
        void Create(unsigned int);
        void Destroy();
        void Clear();
        void PaintSingleBrushHit(const nSPSkinner::cBrushParams *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, unsigned int);
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cPaintMaterial) == 0x414, "nSPSkinner::cPaintMaterial size mismatch vs pre-release PDB");
}
