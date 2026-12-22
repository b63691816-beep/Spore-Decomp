#pragma once
#include "SP/cShaderDataCustom.h"
#include "SP/cShaderDataDOFWrite.h"
#include "SP/cShaderDataNDotLWrite.h"
namespace EA { class AutoRefCount_SP__cTextureInstance_; }
namespace EA { namespace Swarm { class cFilterChainDesc; }}
namespace EA { namespace Swarm { class cFilterDesc; }}
namespace SP { class cILayer; }
namespace SP { class cRenderTargetRectID; }
namespace rw { namespace graphics { class CompiledState; }}
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "SP/cILayer.h"
#include "EA/AutoRefCount_SP__cTextureInstance_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/equal_to_unsigned___int64_.h"
#include "eastl/equal_to_unsigned_short_.h"
#include "eastl/hash_map_unsigned___int64_int_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int_88abf5f9.h"
#include "eastl/hash_map_unsigned_short_int_eastl__hash_unsigned_short__eastl__equal_to_unsigned_short__ea_bb43383b.h"
#include "eastl/hash_unsigned___int64_.h"
#include "eastl/hash_unsigned_short_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cTextureInstance__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__Swarm__cFilterChainDesc_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cRenderTargetRectID_eastl__sp_vector_allocator_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x240ec, size=0x20c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIGraphicsSystem;
}
namespace SP {
    class cIRTTManager;
}
namespace SP {
    class cRenderStats;
}
namespace SP {
    class cShaderDataCustom;
}
namespace SP {
    class cShaderDataDOFWrite;
}
namespace SP {
    class cShaderDataNDotLWrite;
}
namespace SP {
    class cViewer;
}
class cSPVector3;
namespace rw {
    namespace graphics {
        class Camera;
    }
}

namespace SP {
    class cFilterChain : public SP::cILayer, public EA::RefCountVTemplate_int_
    {
    public:
        enum __unnamed {
            kFadeIn = 0,
            kFadeOut = 1,
        };
        cFilterChain(const SP::cFilterChain *);
        cFilterChain();
        virtual ~cFilterChain();
        virtual bool8 Init(bool8);
        virtual bool8 Shutdown();
        virtual int AddRef();
        virtual int Release();
        virtual void DrawLayer(unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *);
        SP::cILayer * AsLayer();
        virtual bool8 CreateScreenFilterChainEffect(const EA::Swarm::cFilterChainDesc *, int *);
        virtual void SetScreenParamsFC(int, const rw::math::fpu::Vector3Template_float_0_ *, float, float);
        virtual void ReleaseScreenFC();
        bool8 CreateScreenFilterInternal(const EA::Swarm::cFilterChainDesc *);
        void ApplyCopyFilter(EA::Swarm::cFilterChainDesc *, EA::Swarm::cFilterDesc *, uint64, unsigned char, const SP::cViewer * *);
        void ApplyCompressFilter(EA::Swarm::cFilterChainDesc *, EA::Swarm::cFilterDesc *, uint64, unsigned char, const SP::cViewer * *);
        void ApplyAddFilter(EA::Swarm::cFilterChainDesc *, EA::Swarm::cFilterDesc *, uint64, unsigned char, const SP::cViewer * *);
        void ApplyColorizeFilter(EA::Swarm::cFilterChainDesc *, EA::Swarm::cFilterDesc *, uint64, unsigned char, const SP::cViewer * *);
        void ApplyBlurXFilter(EA::Swarm::cFilterChainDesc *, EA::Swarm::cFilterDesc *, uint64, unsigned char, const SP::cViewer * *);
        void ApplyBlurYFilter(EA::Swarm::cFilterChainDesc *, EA::Swarm::cFilterDesc *, uint64, unsigned char, const SP::cViewer * *);
        void ApplyBlur1DFilter(EA::Swarm::cFilterChainDesc *, EA::Swarm::cFilterDesc *, uint64, unsigned char, const SP::cViewer * *);
        void ApplyEdgeFilter(EA::Swarm::cFilterChainDesc *, EA::Swarm::cFilterDesc *, uint64, unsigned char, const SP::cViewer * *);
        void ApplyEdgeXFilter(EA::Swarm::cFilterChainDesc *, EA::Swarm::cFilterDesc *, uint64, unsigned char, const SP::cViewer * *);
        void ApplyEdgeYFilter(EA::Swarm::cFilterChainDesc *, EA::Swarm::cFilterDesc *, uint64, unsigned char, const SP::cViewer * *);
        void ApplyDistortFilter(EA::Swarm::cFilterChainDesc *, EA::Swarm::cFilterDesc *, uint64, unsigned char, const SP::cViewer * *);
        void ApplyEdgeBlendFilter(EA::Swarm::cFilterChainDesc *, EA::Swarm::cFilterDesc *, uint64, unsigned char, const SP::cViewer * *);
        void ApplyExtractFilter(EA::Swarm::cFilterChainDesc *, EA::Swarm::cFilterDesc *, uint64, unsigned char, const SP::cViewer * *);
        void ApplyMultiplyFilter(EA::Swarm::cFilterChainDesc *, EA::Swarm::cFilterDesc *, uint64, unsigned char, const SP::cViewer * *);
        void ApplyDilationFilter(EA::Swarm::cFilterChainDesc *, EA::Swarm::cFilterDesc *, uint64, unsigned char, const SP::cViewer * *);
        void ApplyContrastFilter(EA::Swarm::cFilterChainDesc *, EA::Swarm::cFilterDesc *, uint64, unsigned char, const SP::cViewer * *);
        void ApplyCustomMaterialFilter(EA::Swarm::cFilterChainDesc *, EA::Swarm::cFilterDesc *, uint64, unsigned char, const SP::cViewer * *);
        void ApplyStrengthFilter(EA::Swarm::cFilterChainDesc *, EA::Swarm::cFilterDesc *, uint64, unsigned char, const SP::cViewer * *);
        void RenderFilter(uint64, uint64, unsigned char, const uint64 *, unsigned int, const SP::cViewer * *);
        void RenderFrameBufferEffectsLayer(unsigned int, const SP::cViewer * *);
        bool8 CamTexCameraInitialize(rw::graphics::Camera * *);
        bool8 AddCameraTexture(unsigned short, unsigned short, int *);
        void CameraTextureRelease();
        void CamTexCameraRelease();
        void CameraTexturePreRender(rw::graphics::Camera *, RwRGBARealTag);
        void CameraTexturePostRender();
        void DrawScreenQuadIM(rw::graphics::CompiledState *, int, rw::math::fpu::Vector3Template_float_0_, float);
        unsigned short GetNumFilterChains();
        const EA::Swarm::cFilterChainDesc * GetFilterChain(unsigned short);
        bool8 AddTextureFromResourceId(uint64);
        bool8 GetRaster(uint64, EA::AutoRefCount_SP__cTextureInstance_ *);
        bool8 GetReservedRTT(uint64, EA::AutoRefCount_SP__cTextureInstance_ *);
        bool8 SetFilterChainCamera();
        void GetFilterChainSourceRectID(SP::cRenderTargetRectID *);
        SP::cViewer * GetPreparedFilterChainViewer(const SP::cViewer *, bool8);
        void PrepCameraDestination(rw::graphics::Camera *);
        bool8 FilterDescsEmpty();
        bool8 NDotLOn();
        float GetCameraMotion();
        void SetColorizeColor(const cSPVector3 *);
        void SetBloomFadeValue(const float);
        SP::cViewer * GetFilterChainViewer();
        SP::cViewer * GetPreparedDepthViewer(const SP::cViewer *);
        bool8 RenderDepth();
        float GetMaxDepth();
        float GetFocalPlane();
        float GetDepthFallOff();
        float GetTimeOfDayNormalized();
        float GetCameraHeight();
        float GetNormalizedCameraHeight(const float, const float);
        void SetFocalPlane(const cSPVector3 *, const float, const bool8);
        void Update(unsigned int);
        void LerpFocalPlane(unsigned int);
    protected:
        SP::cShaderDataCustom mCustomSD;  // 0xc
        rw::math::fpu::Vector3Template_float_0_ mScreenQuadVertexColor;  // 0x10c
        float mScreenQuadAlpha;  // 0x118
        unsigned short mScreenTexIndex;  // 0x11c
        rw::graphics::Camera * mFilterChainCamera;  // 0x120
        unsigned short mNumFilterChains;  // 0x124
        eastl::hash_map_unsigned_short_int_eastl__hash_unsigned_short__eastl__equal_to_unsigned_short__eastl__allocator_0_ mBufferToRasterMap;  // 0x128
        eastl::hash_map_unsigned___int64_int_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__eastl__allocator_0_ mResourceToRasterMap;  // 0x148
        eastl::vector_EA__Swarm__cFilterChainDesc_eastl__sp_vector_allocator_ mFilterChainDescs;  // 0x168
        eastl::vector_SP__cRenderTargetRectID_eastl__sp_vector_allocator_ mCameraTextureRectIDs;  // 0x178
        eastl::vector_EA__AutoRefCount_SP__cTextureInstance__eastl__sp_vector_allocator_ mResourceTextureInstances;  // 0x188
        bool8 mNDotLWrite;  // 0x198
        float mDepthRange;  // 0x19c
        float mMaxDepth;  // 0x1a0
        float mFocalPlane;  // 0x1a4
        float mDepthFallOff;  // 0x1a8
        SP::cShaderDataDOFWrite mDOFParams;  // 0x1ac
        SP::cShaderDataNDotLWrite mNDotLParams;  // 0x1b4
        SP::cIRTTManager * mRTTMgr;  // 0x1b8
        SP::cIGraphicsSystem * mGraphicsSystem;  // 0x1bc
        bool8 mLayersRegistered;  // 0x1c0
        float mBloomFadeValue;  // 0x1c4
        SP::cViewer * mFilterChainViewer;  // 0x1c8
        SP::cViewer * mDepthViewer;  // 0x1cc
        bool8 mRenderDepth;  // 0x1d0
        cSPVector3 mColorizeColor;  // 0x1d4
        cSPVector3 mPreviousCameraPosition;  // 0x1e0
        float mPreviousCameraMotion;  // 0x1ec
        bool8 mOverrideFocalPlane;  // 0x1f0
        float mTargetFocalPlane;  // 0x1f4
        float mFocalLerpValue;  // 0x1f8
        float mFocalLerpScale;  // 0x1fc
        float mFadeLength;  // 0x200
        int mFadeType;  // 0x204
        SP::cRenderStats * mStats;  // 0x208
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cFilterChain) == 0x20c, "SP::cFilterChain size mismatch vs pre-release PDB");
}
