#pragma once
#include "rw/math/vpu/VecFloatRef_2_.h"
#include "rw/math/vpu/VecFloatRef_1_.h"
#include "rw/math/vpu/VecFloatRef_0_.h"
#include "rw/ResourceDescriptor.h"
#include "rw/collision/VolRef.h"
#include "rw/math/vpu/Vector3.h"
namespace rw { class Resource; }
// Generated from App1.pdb TPI stream - type_index=0x15f0a, size=0x110
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace collision {
        class VolRef;
    }
}
namespace rw {
    namespace collision {
        class Volume;
    }
}
namespace rw {
    namespace collision {
        class VolumeLineSegIntersectResult;
    }
}
namespace rw {
    namespace math {
        namespace vpu {
            class Matrix44Affine;
        }
    }
}
namespace rw {
    namespace math {
        namespace vpu {
            class Vector3;
        }
    }
}

namespace rw {
    namespace collision {
        class VolumeLineQuery
        {
        public:
        enum QueryResultsSet {
                ALLLINEINTERSECTIONS = 0,
                ANYLINEINTERSECTION = 1,
                NEARESTLINEINTERSECTION = 2,
            };
            VolumeLineQuery(const rw::collision::VolumeLineQuery *);
            VolumeLineQuery(unsigned int, unsigned int, unsigned int);
            unsigned int AddPrimitiveRef(const rw::collision::Volume *, const rw::math::vpu::Matrix44Affine *, const unsigned int, const unsigned char);
            unsigned int AddVolumeRef(const rw::collision::Volume *, const rw::math::vpu::Matrix44Affine *, const unsigned int, const unsigned char);
        protected:
            unsigned int GetIntersections();
        public:
            unsigned int GetAllIntersections();
            rw::collision::VolumeLineSegIntersectResult * GetAnyIntersection();
            rw::collision::VolumeLineSegIntersectResult * GetNearestIntersection();
            rw::collision::VolumeLineSegIntersectResult * GetIntersectionResultsBuffer();
            static rw::ResourceDescriptor GetResourceDescriptor(unsigned int, unsigned int);
            static rw::collision::VolumeLineQuery * Initialize(void *, unsigned int, unsigned int);
            static rw::collision::VolumeLineQuery * Initialize(const rw::Resource *, unsigned int, unsigned int);
            static void Release(rw::collision::VolumeLineQuery *);
            void InitQuery(const rw::collision::Volume * *, const rw::math::vpu::Matrix44Affine * *, const unsigned int, const rw::math::vpu::Vector3 *, const rw::math::vpu::Vector3 *);
            unsigned int Finished();
            const rw::collision::Volume * * m_inputVols;  // 0x0
            const rw::math::vpu::Matrix44Affine * * m_inputMats;  // 0x4
            unsigned int m_numInputs;  // 0x8
            unsigned int m_currInput;  // 0xc
            rw::collision::VolumeLineSegIntersectResult * m_resBuffer;  // 0x10
            unsigned int m_resCount;  // 0x14
            unsigned int m_resMax;  // 0x18
            unsigned int m_resBufferSize;  // 0x1c
            rw::math::vpu::Vector3 m_pt1;  // 0x20
            rw::math::vpu::Vector3 m_pt2;  // 0x30
            rw::collision::VolRef * m_stackVRefBuffer;  // 0x40
            rw::collision::VolRef m_currVRef;  // 0x50
            unsigned int m_stackNext;  // 0xd0
            unsigned int m_stackMax;  // 0xd4
            rw::collision::VolRef * m_primVRefBuffer;  // 0xd8
            unsigned int m_primNext;  // 0xdc
            unsigned int m_primBufferSize;  // 0xe0
            rw::collision::Volume * m_instVolPool;  // 0xe4
            unsigned int m_instVolCount;  // 0xe8
            unsigned int m_instVolMax;  // 0xec
            unsigned int m_aggIndex;  // 0xf0
            void * m_spatialMapQueryMem;  // 0xf4
            void * m_curSpatialMapQuery;  // 0xf8
            float m_endClipVal;  // 0xfc
            rw::collision::VolumeLineQuery::QueryResultsSet m_resultsSet;  // 0x100
            unsigned int m_tag;  // 0x104
            unsigned char m_numTagBits;  // 0x108
        };

        static_assert(sizeof(VolumeLineQuery) == 0x110, "rw::collision::VolumeLineQuery size mismatch vs pre-release PDB");
    }
}
