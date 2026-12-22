#pragma once
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cGonzagoTimer.h"
#include "SP/eUniverseContext.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cGameData; }
namespace SP { class cGameDataView; }
namespace SP { class cSPGameDataUFO; }
#include "SP/cSpatialObjectView.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/vector_SP__cSPUFOGfx__UFOCollisionEffectInfo_eastl__sp_vector_allocator_.h"
#include "SP/cSPUFOGfx_UFOCollisionEffectInfo.h"
// Generated from App1.pdb TPI stream - type_index=0x1146f, size=0xc0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGonzagoTimer;
}
namespace SP {
    enum eUniverseContext;
}

namespace SP {
    class cSPUFOGfx : public SP::cSpatialObjectView, public EA::RefCountVTemplate_int_
    {
    public:
        enum eUFOHealthVFX {
            kUndamaged = 0,
            kLightDamage = 1,
            kModerateDamage = 2,
            kHeavyDamage = 3,
        };
            typedef SP::cSPUFOGfx_UFOCollisionEffectInfo UFOCollisionEffectInfo;

        cSPUFOGfx(const SP::cSPUFOGfx *);
        cSPUFOGfx();
        virtual ~cSPUFOGfx();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        virtual SP::cGameDataView * MakeView(SP::cGameData *);
        virtual void Init(SP::cGameData *);
        void Shutdown();
        virtual void HandleSimulationUpdate(unsigned int, unsigned int);
        void SetVisible(bool8);
        bool8 IsVisible();
    private:
        void SetUFOModel(EA::ResourceMan::Key *, bool8);
        void UpdateTrail();
        void UpdateShadow();
        void UpdateRing(unsigned int);
        void CreateHitEffects();
        void UpdateHitEffects();
        void UpdateSelectionEffect();
        void UpdateRolloverEffect();
        void UpdateRadarEffect(SP::cSPGameDataUFO *);
        void UpdateAOERepairEffect(SP::cSPGameDataUFO *);
        void UpdateRallyCallEffect(SP::cSPGameDataUFO *);
        void UpdateShieldEffect(SP::cSPGameDataUFO *);
        void UpdateCloakEffect(SP::cSPGameDataUFO *);
        void UpdateBadgeEarnedEffect(SP::cSPGameDataUFO *);
        void UpdateMasterBadgeEarnedEffect(SP::cSPGameDataUFO *);
        SP::cGonzagoTimer mRadarTimer;  // 0x48
        static SP::cSPUFOGfx::eUFOHealthVFX GetUFOHealthVFX(const SP::cSPGameDataUFO *);
        bool8 mIsVisible;  // 0x68
        unsigned int mUFOTravelSoundInstanceId;  // 0x6c
        unsigned int mUFOWaterSoundID;  // 0x70
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mTrailEffect;  // 0x74
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mShadowEffect;  // 0x78
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mRingEffect;  // 0x7c
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mFilterRangeEffect;  // 0x80
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mSelectionEffect;  // 0x84
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mRolloverEffect;  // 0x88
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mRadarEffect;  // 0x8c
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mAOERepairEffect;  // 0x90
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mRallyCallEffect;  // 0x94
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mShieldEffect;  // 0x98
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mCloakEffect;  // 0x9c
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mBadgeEarnedEffect;  // 0xa0
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mMasterBadgeEarnedEffect;  // 0xa4
        eastl::vector_SP__cSPUFOGfx__UFOCollisionEffectInfo_eastl__sp_vector_allocator_ mRunningCollisionEffects;  // 0xa8
        SP::eUniverseContext mLastUniverseContext;  // 0xb8
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPUFOGfx) == 0xc0, "SP::cSPUFOGfx size mismatch vs pre-release PDB");
}
