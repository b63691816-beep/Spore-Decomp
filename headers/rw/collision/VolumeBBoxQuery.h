#pragma once
#include "rw/math/vpu/VecFloatRef_2_.h"
#include "rw/math/vpu/VecFloatRef_1_.h"
#include "rw/math/vpu/VecFloatRef_0_.h"
#include "rw/ResourceDescriptor.h"
#include "rw/collision/VolRef.h"
namespace rw { class Resource; }
// Generated from App1.pdb TPI stream - type_index=0x15f1f, size=0x100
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
    namespace math {
        namespace vpu {
            class Matrix44Affine;
        }
    }
}

namespace rw {
    namespace collision {
        class VolumeBBoxQuery
        {
        public:
            VolumeBBoxQuery(const rw::collision::VolumeBBoxQuery *);
            VolumeBBoxQuery(unsigned int, unsigned int, unsigned int);
            unsigned int AddPrimitiveRef(const rw::collision::Volume *, const rw::math::vpu::Matrix44Affine *, const AABBoxTemplate<rw::math::vpu::Matrix44Affine,rw::math::vpu::Vector3,rw::collision::AABBoxMemoryDumpPolicy> *, const unsigned int, const unsigned char);
            unsigned int AddVolumeRef(const rw::collision::Volume *, const rw::math::vpu::Matrix44Affine *, const AABBoxTemplate<rw::math::vpu::Matrix44Affine,rw::math::vpu::Vector3,rw::collision::AABBoxMemoryDumpPolicy> *, const unsigned int, const unsigned char);
            unsigned int GetOverlaps();
            rw::collision::VolRef * GetOverlapResultsBuffer();
            unsigned int GetOverlapResultsBufferCount();
            static rw::ResourceDescriptor GetResourceDescriptor(unsigned int, unsigned int);
            static rw::collision::VolumeBBoxQuery * Initialize(const rw::Resource *, unsigned int, unsigned int);
            static void Release(rw::collision::VolumeBBoxQuery *);
            void InitQuery(const rw::collision::Volume * *, const rw::math::vpu::Matrix44Affine * *, const unsigned int, const AABBoxTemplate<rw::math::vpu::Matrix44Affine,rw::math::vpu::Vector3,rw::collision::AABBoxMemoryDumpPolicy> *);
            unsigned int Finished();
            const rw::collision::Volume * * m_inputVols;  // 0x0
            const rw::math::vpu::Matrix44Affine * * m_inputMats;  // 0x4
            unsigned int m_numInputs;  // 0x8
            unsigned int m_currInput;  // 0xc
            AABBoxTemplate<rw::math::vpu::Matrix44Affine,rw::math::vpu::Vector3,rw::collision::AABBoxMemoryDumpPolicy> m_aabb;  // 0x10
            rw::collision::VolRef * m_stackVRefBuffer;  // 0x30
            rw::collision::VolRef m_currVRef;  // 0x40
            unsigned int m_stackNext;  // 0xc0
            unsigned int m_stackMax;  // 0xc4
            rw::collision::VolRef * m_primVRefBuffer;  // 0xc8
            unsigned int m_primNext;  // 0xcc
            unsigned int m_primBufferSize;  // 0xd0
            rw::collision::Volume * m_instVolPool;  // 0xd4
            unsigned int m_instVolCount;  // 0xd8
            unsigned int m_instVolMax;  // 0xdc
            unsigned int m_aggIndex;  // 0xe0
            void * m_spatialMapQueryMem;  // 0xe4
            void * m_curSpatialMapQuery;  // 0xe8
            unsigned int m_tag;  // 0xec
            unsigned char m_numTagBits;  // 0xf0
        };

        static_assert(sizeof(VolumeBBoxQuery) == 0x100, "rw::collision::VolumeBBoxQuery size mismatch vs pre-release PDB");
    }
}
