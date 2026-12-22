#pragma once
#include "EA/AutoRefCount_SP__cILayer_.h"
#include "SP/cShadowWorld_cShadowState.h"
#include "SP/cShadowWorld_cShadowCaster.h"
#include "cSPVector2.h"
#include "SP/cRenderTargetRectID.h"
#include "SP/cShaderDataShadowMapInfo.h"
namespace SP { class cIEffectsRenderer; }
namespace SP { class cILayer; }
namespace SP { class cILightingWorld; }
namespace SP { class cIModelWorld; }
#include "EA/AutoRefCount_SP__cILightingWorld_.h"
#include "EA/AutoRefCount_SP__cRenderConvolutionShadow_.h"
#include "EA/RefCountTemplate_int_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x25704, size=0x188
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cRenderTargetRectID;
}
namespace SP {
    class cShaderDataShadowMapInfo;
}
class cSPVector2;
class cSPVector3;
namespace rw {
    namespace graphics {
        class Raster;
    }
}

    #include "eastl/vector_SP__cShadowWorld__cShadowCaster_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cShadowWorld__cShadowState_eastl__sp_vector_allocator_.h"
namespace SP {
class cShadowWorld : public EA::RefCountTemplate_int_
    {
    public:
        typedef SP::cShadowWorld_cShadowState cShadowState;
        typedef SP::cShadowWorld_cShadowCaster cShadowCaster;
        enum __unnamed {
            kMaxShadowMaps = 2,
            kMaxBasisMaps = 2,
        };
        cShadowWorld(const SP::cShadowWorld *);
        cShadowWorld();
        void Init();
        void Shutdown();
        void Reset();
        void SetLightingWorld(SP::cILightingWorld *);
        void AddModelWorld(SP::cIModelWorld *, int);
        void AddEffects(SP::cIEffectsRenderer *, unsigned int);
        void AddLayer(SP::cILayer *, unsigned int);
        void SetActive(bool8, unsigned int);
        void SetDirection(const cSPVector3 *);
        void GetDirection(cSPVector3 *);
        void SetCentreOfInterest(const cSPVector3 *, const cSPVector3 *);
        void SetEffectiveViewer(const cSPVector3 *);
        bool8 IsActive();
        void Update();
        void PushState();
        void PopState();
    protected:
        bool8 IsEnabled();
        void InternalShutdown();
        bool8 mActive;  // 0x8
        bool8 mShadowsEnabled;  // 0x9
        EA::AutoRefCount_SP__cILightingWorld_ mLightingWorld;  // 0xc
        eastl::vector_SP__cShadowWorld__cShadowCaster_eastl__sp_vector_allocator_ mShadowCasters;  // 0x10
        eastl::vector_SP__cShadowWorld__cShadowState_eastl__sp_vector_allocator_ mShadowStates;  // 0x20
        SP::cShaderDataShadowMapInfo mShaderData;  // 0x30
        rw::graphics::Raster * mShadowDB;  // 0xb0
        SP::cRenderTargetRectID mShadowMapRectID;  // 0xb4
        rw::graphics::Raster * mShadowMaps[2];  // 0xbc  (was [8] in PDB dump: dim was bytes, sizeof(rw::graphics::Raster *)=4)
        SP::cRenderTargetRectID mShadowMapRectIDs[2];  // 0xc4  (was [16] in PDB dump: dim was bytes, sizeof(cRenderTargetRectID)=8)
        rw::graphics::Raster * mShadowBasisMaps[4];  // 0xd4  (was [8][16] in PDB dump: 2nd dim was bytes; real size 0x10)
        SP::cRenderTargetRectID mShadowBasisMapRectIDs[4];  // 0xe4  (was [16][32] in PDB dump: 2nd dim was bytes; real size 0x20)
        cSPVector3 mShadowDirection;  // 0x104
        cSPVector3 mTargetShadowDirection;  // 0x110
        cSPVector3 mTargetLocation;  // 0x11c
        cSPVector3 mTargetUp;  // 0x128
        cSPVector3 mViewerLocation;  // 0x134
        float mShadowScale;  // 0x140
        EA::AutoRefCount_SP__cRenderConvolutionShadow_ mRenderShadow;  // 0x144
        bool8 mEnableConvolutionMaps;  // 0x148
        cSPVector2 mCameraRange;  // 0x14c
        int mScaleCurveSize;  // 0x154
        const float * mScaleCurve;  // 0x158
        int mStrengthCurveSize;  // 0x15c
        const float * mStrengthCurve;  // 0x160
        int mCasterDistanceCurveSize;  // 0x164
        const float * mCasterDistanceCurve;  // 0x168
        int mDepthRangeCurveSize;  // 0x16c
        const float * mDepthRangeCurve;  // 0x170
        float mTargetSnap;  // 0x174
        float mShadowDirSnap;  // 0x178
        float mShadowDirLerp;  // 0x17c
        float mScaleSnap;  // 0x180
        unsigned int mShadowMapLayer;  // 0x184
    public:
        virtual ~cShadowWorld();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cShadowWorld) == 0x188, "SP::cShadowWorld size mismatch vs pre-release PDB");
}
