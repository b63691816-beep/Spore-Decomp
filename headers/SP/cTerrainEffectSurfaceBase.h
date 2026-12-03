#pragma once
namespace EA { namespace Swarm { class cSurfaceInfo; }}
namespace EA { namespace Swarm { class cTransform; }}
namespace rw { namespace math { namespace fpu { class QuaternionTemplate_float_0_; }}}
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "EA/Swarm/cSurfaceBase.h"
#include "rw/math/fpu/QuaternionTemplate_float_0_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x57384, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTerrainEffectSurfaceBase : public EA::Swarm::cSurfaceBase
    {
    public:
        bool8 HandleMessage(unsigned int, void *);
        virtual int AddRef();
        virtual int Release();
        virtual float DistanceFromSurface(const rw::math::fpu::Vector3Template_float_0_ *, void *, void *);
        virtual bool8 MovePointAlongSurface(const rw::math::fpu::Vector3Template_float_0_ *, rw::math::fpu::Vector3Template_float_0_ *, rw::math::fpu::Vector3Template_float_0_ *, rw::math::fpu::QuaternionTemplate_float_0_ *, void *, void *);
        virtual void ProjectPointToMap(rw::math::fpu::Vector3Template_float_0_ *, void *, void *);
        virtual unsigned int NumStateBytes();
        virtual void InitStateData(const EA::Swarm::cSurfaceInfo *, const EA::Swarm::cTransform *, const EA::Swarm::cTransform *, void *);
        virtual void ReleaseStateData(void *);
        cTerrainEffectSurfaceBase(const SP::cTerrainEffectSurfaceBase *);
        cTerrainEffectSurfaceBase();
        virtual ~cTerrainEffectSurfaceBase();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTerrainEffectSurfaceBase) == 0xc, "SP::cTerrainEffectSurfaceBase size mismatch vs pre-release PDB");
}
