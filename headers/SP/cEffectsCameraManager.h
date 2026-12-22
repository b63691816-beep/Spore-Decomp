#pragma once
namespace EA { namespace Swarm { class cTransform; }}
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "EA/Swarm/cICameraManager.h"
#include "EA/AutoRefCount_SP__cICameraManager_.h"
#include "EA/AutoRefCount_SP__cRTTCapture_.h"
#include "eastl/vector_int_eastl__sp_vector_allocator_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x45f8a, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cEffectsCameraManager : public EA::Swarm::cICameraManager
    {
    public:
        cEffectsCameraManager(const SP::cEffectsCameraManager *);
        cEffectsCameraManager();
        virtual ~cEffectsCameraManager();
        virtual uint64 CameraIDFromName(const char *);
        virtual void UpdateCameraView(const EA::Swarm::cTransform *, EA::Swarm::cICameraManager::tViewFlags);
        virtual void UpdateCameraParams(const float, float, float, EA::Swarm::cICameraManager::tViewFlags);
        virtual int SetCamera(uint64);
        virtual int GrabCamera(uint64);
        virtual void ReleaseCamera(int);
        virtual void CaptureViewToTexture();
        virtual void CaptureCubemapToTexture(int, const rw::math::fpu::Vector3Template_float_0_ *);
    protected:
        EA::AutoRefCount_SP__cRTTCapture_ mRTTCaptureRenderer;  // 0x4
        EA::AutoRefCount_SP__cICameraManager_ mCameraManager;  // 0x8
        eastl::vector_int_eastl__sp_vector_allocator_ mCameraStack;  // 0xc
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cEffectsCameraManager) == 0x1c, "SP::cEffectsCameraManager size mismatch vs pre-release PDB");
}
