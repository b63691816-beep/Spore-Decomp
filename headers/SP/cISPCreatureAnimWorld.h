#pragma once
#include "SP/cAnimationData.h"
#include "SP/cAnimatingCreature.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace Swarm { class cIEffectsWorld; }}
namespace SP { class cAnimatingCreature; }
namespace SP { class cIModelWorld; }
namespace SP { class cMaxLODCreatureModel; }
namespace SP { class cRenderStats; }
namespace SP { class cViewer; }
#include "SP/cILayer.h"
#include "cSPVector3.h"
#include "cSPMatrix3.h"
// Generated from App1.pdb TPI stream - type_index=0x149e7, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cISPCreatureAnimWorld : public SP::cILayer
    {
    public:
        virtual void SetGroundSampler(bool8, float (__near_c *)(void *, const float *, float *, bool8), void *) = 0;
        virtual bool8 SetCreateGeometry(bool8) = 0;
        virtual void SetEffectsWorld(EA::Swarm::cIEffectsWorld *) = 0;
        virtual bool8 Init(SP::cIModelWorld *, bool8, bool8, bool8, bool8) = 0;
        virtual bool8 Shutdown() = 0;
        virtual void Update(float, SP::cViewer *) = 0;
        virtual void DrawLayer(unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *) = 0;
        virtual SP::cAnimatingCreature * CreateCreature(const EA::ResourceMan::Key *, SP::cAnimatingCreature::eLODType, const cSPVector3 *, const cSPMatrix3 *, bool8) = 0;
        virtual SP::cAnimatingCreature * CreateCreature(const SP::cMaxLODCreatureModel *, SP::cAnimatingCreature::eLODType, const cSPVector3 *, const cSPMatrix3 *, bool8) = 0;
        virtual SP::cAnimatingCreature * CreateCreature(const wchar_t *, SP::cAnimatingCreature::eLODType, const cSPVector3 *, const cSPMatrix3 *, bool8, bool8) = 0;
        virtual void DestroyCreature(SP::cAnimatingCreature *) = 0;
        virtual SP::cAnimatingCreature::eLODType SetCreatureLOD(SP::cAnimatingCreature *, SP::cAnimatingCreature::eLODType, bool8) = 0;
        virtual void SetLODMaxNum(SP::cAnimatingCreature::eLODType, int) = 0;
        virtual int GetLODNum(SP::cAnimatingCreature::eLODType) = 0;
        virtual bool8 GetAutoBakingEnabled() = 0;
        virtual float GetAutoBakingUpdateBudget() = 0;
        virtual void SetAutoBakingUpdateBudget(float) = 0;
        virtual bool8 GetAutoEyeLookatEnabled() = 0;
        cISPCreatureAnimWorld(const SP::cISPCreatureAnimWorld *);
        cISPCreatureAnimWorld();
        virtual ~cISPCreatureAnimWorld();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cISPCreatureAnimWorld) == 0x4, "SP::cISPCreatureAnimWorld size mismatch vs pre-release PDB");
}
