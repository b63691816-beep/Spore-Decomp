#pragma once
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/Swarm/cTransform.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { namespace Swarm { class cComponentStats; }}
namespace EA { namespace Swarm { class cIEffectsManager; }}
namespace EA { namespace Swarm { class cIEffectsWorld; }}
#include "EA/Swarm/cComponentBase.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "eastl/vector_EA__AutoRefCount_EA__Swarm__cIVisualEffect__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x57f65, size=0xdc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace EA {
    namespace Swarm {
        class cEffectParams;
    }
}
namespace EA {
    namespace Swarm {
        class cEffectsWorld;
    }
}
namespace EA {
    namespace Swarm {
        class cTransform;
    }
}
namespace SP {
    class cTerrainScriptDescription;
}

namespace SP {
    class cTerrainScriptEffect : public EA::Swarm::cComponentBase
    {
    public:
        cTerrainScriptEffect(const SP::cTerrainScriptEffect *);
        cTerrainScriptEffect(SP::cTerrainScriptDescription *);
        virtual ~cTerrainScriptEffect();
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
        void CullInactiveEffects();
        void ReadScriptValues();
        SP::cTerrainScriptDescription * mDesc;  // 0xc
        EA::Swarm::cEffectsWorld * mWorld;  // 0x10
        EA::Swarm::cEffectParams * mParentParams;  // 0x14
        bool8 mActive;  // 0x18
        bool8 mFirstStart;  // 0x19
        float mSequenceTime;  // 0x1c
        int mCurrentItem;  // 0x20
        float mNextItemTime;  // 0x24
        bool8 mVisible;  // 0x28
        EA::Swarm::cTransform mSourceTransform;  // 0x2c
        EA::Swarm::cTransform mRigidTransform;  // 0x64
        EA::Swarm::cIVisualEffect::tTransitionType mStartTransition;  // 0x9c
        EA::Swarm::cIVisualEffect::tTransitionType mStopTransition;  // 0xa0
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mCurrentEffect;  // 0xa4
        eastl::vector_EA__AutoRefCount_EA__Swarm__cIVisualEffect__eastl__sp_vector_allocator_ mStillActiveEffects;  // 0xa8
        EA::AutoRefCount_SP__cPropertyList_ mScript;  // 0xb8
        unsigned int mScriptModCount;  // 0xbc
        int mNumEffects;  // 0xc0
        EA::ResourceMan::Key * mEffectIDs;  // 0xc4
        EA::Swarm::cTransform * mEffectTransforms;  // 0xc8
        float * mEffectTimes;  // 0xcc
        unsigned int * mEffectSeeds;  // 0xd0
        float * mEffectIntensities;  // 0xd4
        int mJournalType;  // 0xd8
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTerrainScriptEffect) == 0xdc, "SP::cTerrainScriptEffect size mismatch vs pre-release PDB");
}
