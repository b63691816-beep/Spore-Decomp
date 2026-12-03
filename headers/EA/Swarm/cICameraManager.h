#pragma once
namespace EA { namespace Swarm { class cTransform; }}
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x6d85, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cICameraManager
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
        enum tViewFlags {
                kViewFlagLookAt = 1,
                kViewFlagOrient = 2,
                kViewFlagOrientHorizontal = 4,
                kViewFlagDistance = 8,
                kViewFlagSnap = 16,
                kViewFlagRelative = 32,
                kMaxViewFlags = 6,
            };
            virtual uint64 CameraIDFromName(const char *) = 0;
            virtual void UpdateCameraView(const EA::Swarm::cTransform *, EA::Swarm::cICameraManager::tViewFlags) = 0;
            virtual void UpdateCameraParams(const float, float, float, EA::Swarm::cICameraManager::tViewFlags) = 0;
            virtual int SetCamera(uint64) = 0;
            virtual int GrabCamera(uint64) = 0;
            virtual void ReleaseCamera(int) = 0;
            virtual void CaptureViewToTexture() = 0;
            virtual void CaptureCubemapToTexture(int, const rw::math::fpu::Vector3Template_float_0_ *) = 0;
            cICameraManager(const EA::Swarm::cICameraManager *);
            cICameraManager();
        };

        static_assert(sizeof(cICameraManager) == 0x4, "EA::Swarm::cICameraManager size mismatch vs pre-release PDB");
    }
}
