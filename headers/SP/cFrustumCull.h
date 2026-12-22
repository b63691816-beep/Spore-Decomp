#pragma once
#include "cSPMatrix4.h"
#include "cSPVector3.h"
#include "cSPVector4.h"
namespace rw { namespace graphics { class Camera; }}
// Generated from App1.pdb TPI stream - type_index=0x18924, size=0xf0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cFrustumCull
    {
    public:
        enum tClipFlagsEnum {
            kNoFlags = 0,
            kInsidePlane0 = 1,
            kInsidePlane1 = 2,
            kInsidePlane2 = 4,
            kInsidePlane3 = 8,
            kInsidePlane4 = 16,
            kInsidePlane5 = 32,
            kOutsideFrustum = 64,
            kInsideFrustum = 128,
            kIntersectsFrustum = 256,
        };
        class cPlane
        {
        public:
            cSPVector4 mCoeffs;  // 0x0
            int mIndices[24];  // 0x10
            cPlane(const SP::cFrustumCull::cPlane *);
            cPlane();
        };
        void UpdateFromCamera(const rw::graphics::Camera *);
        void UpdateFromWorldToClipMatrix(const cSPMatrix4 *);
        void OffsetPlanes(float);
        unsigned int FrustumTestAABB(const float *, unsigned int);
        unsigned int FrustumTestAABB(const cSPVector3 *, const cSPVector3 *, unsigned int);
        unsigned int FrustumTestSphere(const cSPVector3 *, float, unsigned int);
    private:
        unsigned int PlaneTestAABB(const float *, const SP::cFrustumCull::cPlane *, unsigned int);
        unsigned int PlaneTestSphere(const cSPVector3 *, float, const SP::cFrustumCull::cPlane *, unsigned int);
        void ComputeIndices(SP::cFrustumCull::cPlane *);
        SP::cFrustumCull::cPlane mClipPlanes[240];  // 0x0
    public:
        cFrustumCull(const SP::cFrustumCull *);
        cFrustumCull();
    };

    static_assert(sizeof(cFrustumCull) == 0xf0, "SP::cFrustumCull size mismatch vs pre-release PDB");
}
