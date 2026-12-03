#pragma once
#include "EA/Swarm/cBoundingBox.h"
namespace SP { class cTerrainMapSet; }
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "EA/Swarm/cMapBase.h"
#include "EA/AutoRefCount_SP__cTerrainMapSet_.h"
#include "EA/AutoRefCount_SP__cTerrainMapVector3_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
#include "rw/math/fpu/Vector4Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x2655f, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cBoundingBox;
    }
}

namespace SP {
    class cJetStreamMap : public EA::Swarm::cMapBase
    {
    public:
        cJetStreamMap(const SP::cJetStreamMap *);
        cJetStreamMap();
        virtual ~cJetStreamMap();
        bool8 Init(SP::cTerrainMapSet *, uint64);
        bool8 Shutdown();
        virtual int AddRef();
        virtual int Release();
        virtual void GetBounds(EA::Swarm::cBoundingBox *);
        virtual bool8 PointInMap(const rw::math::fpu::Vector3Template_float_0_ *);
        virtual bool8 InWorldSpace();
        virtual float Height(const rw::math::fpu::Vector3Template_float_0_ *);
        virtual rw::math::fpu::Vector3Template_float_0_ Normal(const rw::math::fpu::Vector3Template_float_0_ *);
        virtual rw::math::fpu::Vector3Template_float_0_ Velocity(const rw::math::fpu::Vector3Template_float_0_ *);
        virtual rw::math::fpu::Vector4Template_float_0_ ColorAlpha(const rw::math::fpu::Vector3Template_float_0_ *);
    protected:
        EA::Swarm::cBoundingBox mBoundingBox;  // 0xc
        uint64 mMapId;  // 0x28
        EA::AutoRefCount_SP__cTerrainMapSet_ mTerrainMapSet;  // 0x30
        EA::AutoRefCount_SP__cTerrainMapVector3_ mMap;  // 0x34
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cJetStreamMap) == 0x38, "SP::cJetStreamMap size mismatch vs pre-release PDB");
}
