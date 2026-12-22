#pragma once
#include "EA/Swarm/cBoundingBox.h"
namespace rw { namespace math { namespace fpu { class Vector3Template_float_0_; }}}
#include "EA/Swarm/cMapBase.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x25a7d, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cBoundingBox;
    }
}

namespace SP {
    class cPlanetEffectsMapBase : public EA::Swarm::cMapBase
    {
    public:
        cPlanetEffectsMapBase(const SP::cPlanetEffectsMapBase *);
        cPlanetEffectsMapBase();
        virtual ~cPlanetEffectsMapBase();
        virtual unsigned int ModificationCount();
        virtual void GetBounds(EA::Swarm::cBoundingBox *);
        virtual bool8 PointInMap(const rw::math::fpu::Vector3Template_float_0_ *);
        virtual bool8 InWorldSpace();
        void IncrementModificationCount(unsigned int);
    protected:
        EA::Swarm::cBoundingBox mBoundingBox;  // 0xc
        unsigned int mModificationCount;  // 0x24
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cPlanetEffectsMapBase) == 0x28, "SP::cPlanetEffectsMapBase size mismatch vs pre-release PDB");
}
