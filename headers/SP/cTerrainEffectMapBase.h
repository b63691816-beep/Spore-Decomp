#pragma once
namespace EA { namespace Swarm { class cBoundingBox; }}
namespace SP { class cTerrainMapSet; }
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "EA/Swarm/cMapBase.h"
#include "EA/AutoRefCount_SP__cTerrainMapSet_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x573d0, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTerrainEffectMapBase : public EA::Swarm::cMapBase
    {
    public:
        cTerrainEffectMapBase(const SP::cTerrainEffectMapBase *);
        cTerrainEffectMapBase(SP::cTerrainMapSet *);
        virtual void GetBounds(EA::Swarm::cBoundingBox *);
        virtual bool8 PointInMap(const rw::math::fpu::Vector3Template_float_0_ *);
        virtual bool8 InWorldSpace();
        virtual rw::math::fpu::Vector3Template_float_0_ Normal(const rw::math::fpu::Vector3Template_float_0_ *);
        virtual rw::math::fpu::Vector3Template_float_0_ Velocity(const rw::math::fpu::Vector3Template_float_0_ *);
    protected:
        EA::AutoRefCount_SP__cTerrainMapSet_ mMapSet;  // 0xc
    public:
        virtual ~cTerrainEffectMapBase();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTerrainEffectMapBase) == 0x10, "SP::cTerrainEffectMapBase size mismatch vs pre-release PDB");
}
