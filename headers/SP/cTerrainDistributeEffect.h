#pragma once
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/Swarm/cTransform.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { namespace Swarm { class cComponentStats; }}
namespace EA { namespace Swarm { class cIEffectsManager; }}
namespace EA { namespace Swarm { class cIEffectsWorld; }}
#include "EA/Swarm/cComponentBase.h"
#include "EA/AutoRefCount_SP__cITerrainSphere_.h"
#include "eastl/bitset_2_.h"
// Generated from App1.pdb TPI stream - type_index=0x57a4c, size=0x98
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cEffectParams;
    }
}
namespace EA {
    namespace Swarm {
        class cGlobalParams;
    }
}
namespace EA {
    namespace Swarm {
        class cTransform;
    }
}
namespace SP {
    class cDistGrid;
}
namespace SP {
    class cTerrainDistributeDescription;
}

namespace SP {
    class cTerrainDistributeEffect : public EA::Swarm::cComponentBase
    {
    public:
        enum tFlags {
            kFlagActive = 0,
            kFlagHidden = 1,
            kMaxFlags = 2,
        };
        cTerrainDistributeEffect(const SP::cTerrainDistributeEffect *);
        cTerrainDistributeEffect(SP::cTerrainDistributeDescription *, int);
        virtual ~cTerrainDistributeEffect();
        virtual void Init(EA::Swarm::cIEffectsWorld *, EA::Swarm::cIEffectsManager *, EA::Swarm::cEffectParams *);
        virtual void Shutdown();
        virtual void Start(EA::Swarm::cIVisualEffect::tTransitionType);
        virtual void Stop(EA::Swarm::cIVisualEffect::tTransitionType);
        virtual bool8 IsRunning();
        virtual void ApplyEffect(float, float, EA::Swarm::cComponentStats *);
        virtual void SetTransforms(const EA::Swarm::cTransform *, const EA::Swarm::cTransform *);
        virtual bool8 SetFloatParams(EA::Swarm::cIVisualEffect::tFloatParamType, const float *, int);
        virtual bool8 SetIntParams(EA::Swarm::cIVisualEffect::tIntParamType, const int *, int);
        virtual bool8 SetUnknownParam(EA::Swarm::cIVisualEffect::tUnknownParamType, EA::COM::IUnknown32 *);
        virtual void SetIsVisible(bool8);
    protected:
        SP::cTerrainDistributeDescription * mDesc;  // 0xc
        int mCollectionIndex;  // 0x10
        EA::Swarm::cGlobalParams * mGlobalParams;  // 0x14
        EA::Swarm::cEffectParams * mChildParams;  // 0x18
        EA::AutoRefCount_SP__cITerrainSphere_ mTerrainSphere;  // 0x1c
        SP::cDistGrid * mDistGrid;  // 0x20
        eastl::bitset_2_ mFlags;  // 0x24
        EA::Swarm::cTransform mSourceTransform;  // 0x28
        EA::Swarm::cTransform mRigidTransform;  // 0x60
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTerrainDistributeEffect) == 0x98, "SP::cTerrainDistributeEffect size mismatch vs pre-release PDB");
}
