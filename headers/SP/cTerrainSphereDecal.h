#pragma once
#include "SP/cCubeMapCoord.h"
#include "SP/cShaderDataDecalState.h"
namespace EA { class RectT_float_; }
namespace SP { class cTextureInstance; }
#include "SP/cTerrainDecal.h"
#include "EA/AutoRefCount_SP__cTextureInstance_.h"
#include "EA/RectT_float_.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/vector_SP__cTerrainSphereDecal__tFaceInfo_eastl__sp_vector_allocator_.h"
#include "SP/cTerrainSphereDecal_tFaceInfo.h"
#include "cSPVector3.h"
#include "cSPTransform.h"
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x5731b, size=0x128
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCubeMapCoord;
}
namespace SP {
    class cShaderDataDecalState;
}
namespace SP {
    class cTerrainMapSet;
}
namespace SP {
    class cTerrainSphere;
}
class cSPVector3;
class cSPVector4;

namespace SP {
    class cTerrainSphereDecal : public SP::cTerrainDecal, public EA::RefCountTemplate_int_
    {
    public:
            typedef SP::cTerrainSphereDecal_tFaceInfo tFaceInfo;

        enum __unnamed {
            kDecalTexHandleNoOverride = 999999,
        };
        cTerrainSphereDecal(const SP::cTerrainSphereDecal *);
        cTerrainSphereDecal();
        virtual ~cTerrainSphereDecal();
        void Init(SP::cTextureInstance *, SP::cTerrainSphere *, const cSPTransform *, float, float, bool8, int);
        void PostLoadInit();
        void Shutdown();
        bool8 IsInitialized();
        EA::RectT_float_ * GetBoundingBox(int);
        int GetNumFaces();
        void UpdateDecal();
        void DispatchStaticDecal(int);
        void SetTexture(SP::cTextureInstance *);
        SP::cTextureInstance * GetTexture();
        bool8 IsBelowWater();
        void SetDecalEmissive(bool8);
        bool8 GetDecalEmissive();
        void SetDecalFog(bool8);
        bool8 GetDecalFog();
        bool8 GetDecalIsStatic();
        bool8 GetBBoxForFace(int, EA::RectT_float_ *);
        cSPVector4 GetTexturePlane();
        cSPVector4 GetUDirAndScale();
        cSPVector4 GetVDirAndScale();
        cSPVector4 GetZeroUVLoc();
    private:
        bool8 GetFlag(unsigned int);
        void SetFlag(unsigned int, bool8);
        void SetFaceInfoArray(const cSPTransform *, float);
        void ClearFaceArray();
        unsigned int mRefCount;  // 0x74
        SP::cTerrainSphere * mpParentSphere;  // 0x78
        SP::cTerrainMapSet * mpTerrainMapSet;  // 0x7c
        eastl::vector_SP__cTerrainSphereDecal__tFaceInfo_eastl__sp_vector_allocator_ mFaceArray;  // 0x80
        SP::cCubeMapCoord mPosition;  // 0x90
        float mUSize;  // 0x9c
        float mVSize;  // 0xa0
        float mUSizeInput;  // 0xa4
        float mVSizeInput;  // 0xa8
        float mDecalRadius;  // 0xac
        int mDecalTextureID;  // 0xb0
        unsigned int mFlags;  // 0xb4
        SP::cShaderDataDecalState mShaderDataDecalState;  // 0xb8
        cSPVector3 mZeroUVLoc;  // 0xe8
        cSPVector4 mTexturePlane;  // 0xf4
        cSPVector3 mDirectionU;  // 0x104
        float mScaleU;  // 0x110
        cSPVector3 mDirectionV;  // 0x114
        float mScaleV;  // 0x120
        EA::AutoRefCount_SP__cTextureInstance_ mpTexture;  // 0x124
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTerrainSphereDecal) == 0x128, "SP::cTerrainSphereDecal size mismatch vs pre-release PDB");
}
