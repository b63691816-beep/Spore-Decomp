#pragma once
namespace SP { class cCubeMapCoord; }
#include "EA/AutoRefCount_SP__cTerrainMapUint16_.h"
#include "EA/AutoRefCount_SP__cTerrainMapUint32_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x2f057, size=0x60
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cPlanetModel;
}
class hkAabb;

namespace SP {
    namespace Havok {
        class PlanetHeightFieldShape : public hkHeightFieldShape
        {
        protected:
            hkAabb mAabb;  // 0x10
            float mMaxHeight;  // 0x30
            SP::cPlanetModel * mpPlanet;  // 0x34
            EA::AutoRefCount_SP__cTerrainMapUint32_ mpNormalMap;  // 0x38
            EA::AutoRefCount_SP__cTerrainMapUint16_ mpHeightMap;  // 0x3c
            const unsigned short * mpHeightData;  // 0x40
            unsigned int mSize;  // 0x44
            unsigned int mSize2;  // 0x48
            float mPlanetRadius;  // 0x4c
            float mMaxDelta;  // 0x50
        public:
        class hkForwardingRayCollector : public hkRayHitCollector
            {
            public:
                hkForwardingRayCollector(const SP::Havok::PlanetHeightFieldShape::hkForwardingRayCollector *);
                hkForwardingRayCollector(hkShapeRayCastOutput *);
                virtual void addRayHit(const hkCdBody *, const hkShapeRayCastOutput *);
                hkBool m_hasHit;  // 0x8
                hkShapeRayCastOutput * m_output;  // 0xc
                virtual ~hkForwardingRayCollector();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };
            PlanetHeightFieldShape(const SP::Havok::PlanetHeightFieldShape *);
            PlanetHeightFieldShape(SP::cPlanetModel *);
            float GetTerrainHeight(const SP::cCubeMapCoord *);
            cSPVector3 GetTerrainNormal(const SP::cCubeMapCoord *);
            virtual void getAabb(const hkTransform *, float, hkAabb *);
            virtual hkBool castRay(const hkShapeRayCastInput *, hkShapeRayCastOutput *);
            virtual void castRay(const hkShapeRayCastInput *, const hkCdBody *, hkBool, float, hkRayHitCollector *);
            virtual void castRayWithCollector(const hkShapeRayCastInput *, const hkCdBody *, hkRayHitCollector *);
            virtual void castSphere(const hkHeightFieldShape::hkSphereCastInput *, const hkCdBody *, hkRayHitCollector *);
            virtual void collideSpheres(const hkHeightFieldShape::CollideSpheresInput *, hkVector4 *);
            virtual ~PlanetHeightFieldShape();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(PlanetHeightFieldShape) == 0x60, "SP::Havok::PlanetHeightFieldShape size mismatch vs pre-release PDB");
    }
}
