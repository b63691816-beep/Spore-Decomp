#pragma once
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/ResourceMan/Key.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { namespace Swarm { class cIVisualEffect; }}
namespace SP { class cGameData; }
namespace SP { class cIModelWorld; }
namespace SP { class cMWModel; }
namespace SP { class cSpatialObject; }
#include "SP/cGameDataView.h"
#include "EA/AutoRefCount_SP__cCombatant_.h"
#include "EA/AutoRefCount_SP__cILightingWorld_.h"
#include "EA/AutoRefCount_SP__cSpatialObject_.h"
#include "eastl/vector_SP__cSpatialObjectView__tEffectInfo_eastl__sp_vector_allocator_.h"
#include "SP/cSpatialObjectView_tEffectInfo.h"
#include "cSPTransform.h"
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0x11400, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
class cSPColorRGB;

namespace SP {
    class cSpatialObjectView : public SP::cGameDataView
    {
    protected:
        EA::AutoRefCount_SP__cSpatialObject_ mpObject;  // 0xc
        EA::AutoRefCount_SP__cCombatant_ mpObjectCombatant;  // 0x10
        cSPColorRGB mColor;  // 0x14
        EA::ResourceMan::Key mKey;  // 0x20
        eastl::vector_SP__cSpatialObjectView__tEffectInfo_eastl__sp_vector_allocator_ mEffects;  // 0x2c
        bool8 mbLoadingModel;  // 0x3c
        bool8 mbAnimationsStarted;  // 0x3d
        bool8 mbEffectsInLOD;  // 0x3e
        virtual void Init(SP::cGameData *);
        virtual void Init(SP::cGameData *, SP::cIModelWorld *, const EA::ResourceMan::Key *, const cSPColorRGB *);
        virtual SP::cMWModel * GetModel();
        virtual void SetModel(SP::cMWModel *, SP::cIModelWorld *);
    private:
        SP::cSpatialObjectView_tEffectInfo * GetEffectInfo(unsigned int);
        EA::Swarm::cIVisualEffect * CreateEffectInternal(const uint64, unsigned int, bool8);
    public:
            typedef SP::cSpatialObjectView_tEffectInfo tEffectInfo;

        cSpatialObjectView(const SP::cSpatialObjectView *);
        cSpatialObjectView();
        virtual ~cSpatialObjectView();
        virtual void HandleSimulationUpdate(unsigned int, unsigned int);
        SP::cSpatialObject * GetSpatialObject();
        virtual SP::cGameData * GetData();
        virtual const SP::cGameData * GetData() const;
        virtual void SetIsVisible(bool8);
        virtual bool8 GetIsVisible();
        virtual void SetIsInWorld(bool8);
        virtual bool8 GetIsInWorld();
        EA::Swarm::cIVisualEffect * CreateEffect(unsigned int);
        EA::Swarm::cIVisualEffect * CreateEffect(const uint64, unsigned int);
        EA::Swarm::cIVisualEffect * CreateEffect(const uint64, unsigned int, bool8);
        EA::Swarm::cIVisualEffect * CreateAndStartEffect(unsigned int);
        EA::Swarm::cIVisualEffect * CreateAndStartEffect(const uint64, unsigned int);
        EA::Swarm::cIVisualEffect * CreateAndStartOneShotEffect(unsigned int);
        EA::Swarm::cIVisualEffect * CreateAndStartOneShotEffect(const uint64, unsigned int);
        void ConditionalEffect(unsigned int, unsigned int, bool8);
        void SetEffectColor(unsigned int, const cSPColorRGB *);
        void SetEffectScale(unsigned int, float);
        EA::Swarm::cIVisualEffect * GetEffect(unsigned int);
        void DestroyEffect(unsigned int, EA::Swarm::cIVisualEffect::tTransitionType);
        void DestroyAllEffects(EA::Swarm::cIVisualEffect::tTransitionType);
        void MakeEffectPickable(EA::Swarm::cIVisualEffect *, EA::COM::IUnknown32 *);
        void StartEffect(unsigned int, EA::Swarm::cIVisualEffect::tTransitionType);
        void StopEffect(unsigned int, EA::Swarm::cIVisualEffect::tTransitionType);
        bool8 EffectIsRunning(unsigned int);
        void SetEffectDistance(unsigned int, float);
        void UpdateEffects(const cSPTransform *);
        void SetAnimationsRunning(bool8, unsigned int *);
        void StartAnimations(unsigned int *);
        void StopAnimations(unsigned int *);
        static EA::AutoRefCount_SP__cILightingWorld_ sLightingWorld;  // static const/member (value not captured)
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSpatialObjectView) == 0x40, "SP::cSpatialObjectView size mismatch vs pre-release PDB");
}
