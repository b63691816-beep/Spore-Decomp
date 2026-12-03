#pragma once
namespace EA { namespace Swarm { class cBoundingBox; }}
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "EA/Swarm/cIMap.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
#include "rw/math/fpu/Vector4Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x18948, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCellFluidMap : public EA::Swarm::cIMap
    {
    public:
        virtual int AddRef();
        virtual int Release();
        virtual void Start();
        virtual void Finish();
        virtual unsigned int ModificationCount();
        int mModificationCount;  // 0x4
        virtual void GetBounds(EA::Swarm::cBoundingBox *);
        virtual bool8 PointInMap(const rw::math::fpu::Vector3Template_float_0_ *);
        virtual bool8 InWorldSpace();
        virtual float Height(const rw::math::fpu::Vector3Template_float_0_ *);
        virtual rw::math::fpu::Vector3Template_float_0_ Normal(const rw::math::fpu::Vector3Template_float_0_ *);
        virtual rw::math::fpu::Vector3Template_float_0_ Velocity(const rw::math::fpu::Vector3Template_float_0_ *);
        virtual rw::math::fpu::Vector4Template_float_0_ ColorAlpha(const rw::math::fpu::Vector3Template_float_0_ *);
        cCellFluidMap(const SP::cCellFluidMap *);
        cCellFluidMap();
    };

    static_assert(sizeof(cCellFluidMap) == 0x8, "SP::cCellFluidMap size mismatch vs pre-release PDB");
}
