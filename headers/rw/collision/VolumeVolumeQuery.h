#pragma once
#include "rw/ResourceDescriptor.h"
namespace rw { class Resource; }
// Generated from App1.pdb TPI stream - type_index=0x15fb9, size=0x48
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class BitTable;
}
namespace rw {
    namespace collision {
        class GPInstance;
    }
}
namespace rw {
    namespace collision {
        class PrimitivePairIntersectResult;
    }
}
namespace rw {
    namespace collision {
        class VolRef1xN;
    }
}
namespace rw {
    namespace collision {
        class VolRefPair;
    }
}
namespace rw {
    namespace collision {
        class Volume;
    }
}
namespace rw {
    namespace collision {
        class VolumeBBoxQuery;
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
        class VolumeVolumeQuery
        {
        public:
            VolumeVolumeQuery(unsigned int, unsigned int);
            unsigned int GetPrimitiveBBoxOverlaps();
            unsigned int GetPrimitiveIntersections();
            static rw::ResourceDescriptor GetResourceDescriptor(unsigned int, unsigned int);
            static rw::collision::VolumeVolumeQuery * Initialize(const rw::Resource *, unsigned int, unsigned int);
            static void Release(rw::collision::VolumeVolumeQuery *);
            rw::collision::VolRefPair * GetOverlapResultsBuffer();
            unsigned int GetNumOverlaps();
            rw::collision::PrimitivePairIntersectResult * GetIntersectionResultsBuffer();
            void InitQuery(const rw::collision::Volume * *, const rw::math::vpu::Matrix44Affine * *, const unsigned int, const rw::collision::Volume *, const rw::math::vpu::Matrix44Affine *, const rw::BitTable *, float);
            const rw::collision::Volume * * m_inputVols;  // 0x0
            const rw::math::vpu::Matrix44Affine * * m_inputMats;  // 0x4
            unsigned int m_numInputs;  // 0x8
            unsigned int m_currInput;  // 0xc
            const rw::BitTable * m_cullTable;  // 0x10
            float m_padding;  // 0x14
            rw::collision::VolRefPair * m_volRefPairBuffer;  // 0x18
            unsigned int m_volRefPairCount;  // 0x1c
            unsigned int m_volRefPairBufferSize;  // 0x20
            rw::collision::VolRef1xN * m_volRef1xNBuffer;  // 0x24
            unsigned int m_volRef1xNCount;  // 0x28
            rw::collision::GPInstance * m_instancingSPR;  // 0x2c
            rw::collision::PrimitivePairIntersectResult * m_intersectionBuffer;  // 0x30
            int m_intersectionBufferMaxSize;  // 0x34
            const rw::collision::Volume * m_queryVol;  // 0x38
            const rw::math::vpu::Matrix44Affine * m_queryMtx;  // 0x3c
            rw::collision::VolumeBBoxQuery * m_bBoxQueryAtoB;  // 0x40
            rw::collision::VolumeBBoxQuery * m_bBoxQueryBtoA;  // 0x44
        };

        static_assert(sizeof(VolumeVolumeQuery) == 0x48, "rw::collision::VolumeVolumeQuery size mismatch vs pre-release PDB");
    }
}
