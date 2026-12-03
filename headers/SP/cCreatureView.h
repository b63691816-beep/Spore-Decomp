#pragma once
#include "EA/COM/ClassId.h"
#include "SP/cSPCreatureBase_cRangedAttack.h"
#include "SP/cSPCreatureBase.h"
namespace EA { namespace Swarm { class cIVisualEffect; }}
namespace SP { class cGameDataView; }
namespace SP { class cSPCreatureBase; }
namespace SP { class cSPCreatureCitizen; }
#include "SP/cGameDataView.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_SP__cAnimatingCreature_.h"
#include "EA/AutoRefCount_SP__cSPCreatureBase_.h"
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0x153ce, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGameData;
}

namespace SP {
    class cCreatureView : public SP::cGameDataView
    {
    public:
        cCreatureView(const SP::cCreatureView *);
        cCreatureView();
        void Init(SP::cGameData *);
        void Init(SP::cSPCreatureBase *);
        virtual ~cCreatureView();
        void Shutdown();
        virtual SP::cGameDataView * MakeView(SP::cGameData *);
        virtual void HandleSimulationUpdate(unsigned int, unsigned int);
        void CreatureCitizenUpdate(SP::cSPCreatureCitizen *);
        void UpdateThoughts(SP::cSPCreatureCitizen *);
        void UpdateMotiveEffects();
        void UpdateInteractionEffects();
        void UpdateCreatureDisplays();
        void PlayUtterances();
        bool8 CheckCreatureModel();
        virtual void SetIsVisible(bool8);
        virtual bool8 GetIsVisible();
        virtual void SetIsInWorld(bool8);
        virtual bool8 GetIsInWorld();
        EA::AutoRefCount_SP__cAnimatingCreature_ mAnimCreature;  // 0xc
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mOverheadEffect;  // 0x10
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mInteractionEffect;  // 0x14
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mEvoPointEffect;  // 0x18
        EA::AutoRefCount_SP__cSPCreatureBase_ mpCreature;  // 0x1c
        SP::cGameData * mpCreatureAsData;  // 0x20
        bool8 mbAllowAlphaOverride;  // 0x24
        virtual SP::cGameData * GetData();
        virtual const SP::cGameData * GetData() const;
        EA::Swarm::cIVisualEffect * CreateEffect(unsigned int);
        bool8 ConditionalEffect(bool8, unsigned int, unsigned int);
        void CreateAndStartEffect(unsigned int);
        void CreateAndStartEffect(unsigned int, unsigned int);
        EA::Swarm::cIVisualEffect * GetEffect(unsigned int);
        void SetEffectColor(unsigned int, const cSPColorRGB *);
        void DestroyEffect(unsigned int);
        EA::Swarm::cIVisualEffect * CreateBodyEffect(SP::cSPCreatureBase::eCreatureParts, unsigned int, unsigned int);
        EA::Swarm::cIVisualEffect * GetBodyEffect(unsigned int);
        bool8 ConditionalBodyEffect(bool8, SP::cSPCreatureBase::eCreatureParts, unsigned int, unsigned int);
        void DestroyBodyEffect(unsigned int);
    private:
        void UpdateSpaceSelectionEffect();
        void UpdateSpaceRolloverEffect();
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mSelectionEffect;  // 0x28
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mSpaceSelectionEffect;  // 0x2c
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mSpaceRolloverEffect;  // 0x30
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCreatureView) == 0x34, "SP::cCreatureView size mismatch vs pre-release PDB");
}
