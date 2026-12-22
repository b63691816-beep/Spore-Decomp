#pragma once
#include "SP/eGameMode.h"
#include "SP/ePlanetType.h"
#include "SP/eStarVisibility.h"
#include "SP/cDisplayStrategy.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSPGameDataUFO; }
namespace SP { class cStar; }
#include "SP/cGonzagoSubsystem.h"
#include "EA/AutoRefCount_EA__Swarm__cIEffectsWorld_.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_SP__cIEffectsRenderer_.h"
#include "EA/AutoRefCount_SP__cMWModel_.h"
#include "EA/AutoRefCount_SP__cSPGameDataUFO_.h"
#include "eastl/less_SP__cPlanet___.h"
#include "eastl/map_SP__cPlanet___EA__AutoRefCount_SP__cMWModel__eastl__less_SP__cPlanet____eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x22e90, size=0xf8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cDisplayStrategy;
}
namespace SP {
    class cPlanet;
}
namespace SP {
    class cStarRecord;
}

namespace SP {
    class cSPSpaceGfx : public SP::cGonzagoSubsystem
    {
    public:
        cSPSpaceGfx(const SP::cSPSpaceGfx *);
        cSPSpaceGfx();
        virtual ~cSPSpaceGfx();
        virtual void InitGonzagoSubsystem();
        virtual void ShutdownGonzagoSubsystem();
        virtual bool8 CheckGonzagoSubsystemInitState(SP::eGameMode);
        virtual const wchar_t * GetGonzagoSubsystemName();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        void InitForGame();
        void ShutdownForGame();
        void Activate();
        void Deactivate();
        void UpdateForSpaceGame(unsigned int);
        void OnTerraformingChanged();
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mGalaxyCrossfadeEffect;  // 0x1c
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mGalaxyEffect;  // 0x20
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mGalaxyScreenEffect;  // 0x24
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mGalaxyAmbienceEffect;  // 0x28
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mGalaxyBackgroundGalaxies;  // 0x2c
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mTraveLineEffect;  // 0x30
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mSporepediaPlotPathEffect;  // 0x34
        SP::cStarRecord * mTravelLineStar;  // 0x38
        void SetGalaxyBackgroundEffectsVisible(bool8);
        void AllianceGraphCreate();
        void AllianceGraphSetVisible(bool8);
        eastl::map_SP__cPlanet___EA__AutoRefCount_SP__cMWModel__eastl__less_SP__cPlanet____eastl__allocator_ mColonyModelMap;  // 0x3c
        bool8 mAllianceMapVisible;  // 0x58
        bool8 mColonyMapIsDirty;  // 0x59
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mPlanetScreenEffect;  // 0x5c
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mLavaPlanetScreenEffect;  // 0x60
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mSkyboxEffect;  // 0x64
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mSolarScreenEffect;  // 0x68
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mSolarClouds;  // 0x6c
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mSolarLoopbox;  // 0x70
        void SetSolarBackgroundEffectsVisible(SP::eStarVisibility, SP::ePlanetType);
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mSolarBackgroundEffect;  // 0x74
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mSolarBackgroundDustEffect;  // 0x78
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mPlanetBackgroundEffect;  // 0x7c
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mPlanetBackgroundDustEffect;  // 0x80
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mSolarComets;  // 0x84
        void UpdateMeaningOfLifeEffect();
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mpMeaningOfLifeEffect;  // 0x88
        void PlanetGfxActivate(SP::cPlanet *);
        void PlanetGfxDeactivate();
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mRingEffect;  // 0x8c
        EA::AutoRefCount_EA__Swarm__cIEffectsWorld_ mSolarEffectsWorld;  // 0x90
        EA::AutoRefCount_EA__Swarm__cIEffectsWorld_ mTrailEffectsWorld;  // 0x94
        EA::AutoRefCount_EA__Swarm__cIEffectsWorld_ mPtolemaicEffectsWorld;  // 0x98
        EA::AutoRefCount_SP__cIEffectsRenderer_ mPtolemaicEffectsRenderer;  // 0x9c
        EA::AutoRefCount_EA__Swarm__cIEffectsWorld_ mSolarBackgroundEffectsWorld;  // 0xa0
        EA::AutoRefCount_SP__cIEffectsRenderer_ mSolarBackgroundRenderer;  // 0xa4
        EA::AutoRefCount_EA__Swarm__cIEffectsWorld_ mGalaxyEffectsWorld;  // 0xa8
        void PlayMoneyEffect(SP::cPlanet *, SP::cSPGameDataUFO *);
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mMoneyEffect;  // 0xac
        SP::cPlanet * mMoneyEffectPlanet;  // 0xb0
        EA::AutoRefCount_SP__cSPGameDataUFO_ mMoneyEffectUFO;  // 0xb4
        SP::cDisplayStrategy mDisplayStrategy;  // 0xb8
        void PrerollParticles(SP::cStar *);
        SP::cPlanet * GetPlanetUnderMousePtolemaic();
    private:
        bool8 mInitedForGame;  // 0xf0
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPSpaceGfx) == 0xf8, "SP::cSPSpaceGfx size mismatch vs pre-release PDB");
}
