#pragma once
#include "SP/eVehicleStance.h"
#include "EA/Messaging/AutoHandler.h"
namespace SP { class cCity; }
namespace SP { class cCommodityNode; }
namespace SP { class cSPUIGlobalUICiv; }
namespace SP { class cVehicle; }
#include "EA/Messaging/IHandler.h"
#include "SP/cDisplayStrategy.h"
#include "EA/AutoRefCount_EA__COM__IUnknown32_.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_SP__cSPUIGlobalUICiv_.h"
#include "EA/AutoRefCount_SP__cVehicle_.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
#include "EA/AutoRefCount_cSPUIMinimapWin_.h"
#include "EA/AutoRefCount_cSPUIPosse_.h"
#include "eastl/less_EA__AutoRefCount_SP__cVehicle___.h"
#include "eastl/map_EA__AutoRefCount_SP__cVehicle__EA__AutoRefCount_EA__COM__IUnknown32__eastl__less_EA__A_133d546c.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x1db60, size=0x100
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}
namespace SP {
    class cCivModeStrategy;
}

namespace SP {
    class cCityDisplayStrategy : public SP::cDisplayStrategy, public EA::Messaging::IHandler
    {
    public:
        enum CivPosseTypes {
            kCivPosseStart = 0,
            kCivPosseMilitary = 0,
            kCivPosseMissionary = 1,
            kCivPosseEnvoy = 2,
            kCivPosseHarvester = 3,
            kCivPosseCount = 4,
        };
        cCityDisplayStrategy(const SP::cCityDisplayStrategy *);
        cCityDisplayStrategy(SP::cCivModeStrategy *);
        virtual ~cCityDisplayStrategy();
        void Init();
        void Shutdown();
        virtual void DrawLayer(unsigned int);
        void DestroyAndRecreateCivUI(bool8);
        void SetGlobalUIVisibility(bool8);
        virtual bool8 HandleMessage(unsigned int, void *);
        void UpdateMinimap();
        void UpdateMinimapCityIcon(SP::cCity *);
        void UpdateMinimapVehicleIcon(SP::cVehicle *);
        void NoteVehicleAdded(SP::cVehicle *);
        void NoteVehicleDestroyed(SP::cVehicle *);
        void AddResourceNodes();
        void UpdateMinimapNodeIcon(SP::cCommodityNode *);
        void RefreshPosseLayout();
        void SendSelectMessage(SP::cVehicle *, unsigned int);
        void SetVehicleTask(SP::cVehicle *);
        void SetVehicleDistress(SP::cVehicle *);
        void SelectAndSyncStance(SP::eVehicleStance);
        SP::cSPUIGlobalUICiv * GetGlobalUICiv();
        void UpdateUI(unsigned int);
        void PostLoadUIRestore();
        void SuperweaponClick(const cSPVector3 *);
        bool8 mbGodModeActive;  // 0x3c
        int mGodModeVehiclePurpose;  // 0x40
        int mGodModeVehicleLocomotion;  // 0x44
        unsigned int mGodModeCiv;  // 0x48
    private:
        EA::Messaging::AutoHandler mAutoHandler;  // 0x4c
        SP::cCivModeStrategy * mpMode;  // 0x60
        EA::AutoRefCount_SP__cSPUIGlobalUICiv_ mpGlobalCivUI;  // 0x64
        int mDebugAIPage;  // 0x68
        EA::AutoRefCount_cSPUIPosse_ mPosses[4];  // 0x6c  (was [16] in PDB dump: dim was bytes, sizeof(EA::AutoRefCount_cSPUIPosse_)=4)
        eastl::map_EA__AutoRefCount_SP__cVehicle__EA__AutoRefCount_EA__COM__IUnknown32__eastl__less_EA__AutoRefCount_SP__cVehicle____eastl__allocator_ mVehiclePosseMaps[4];  // 0x7c  (was [112] in PDB dump: dim was bytes, sizeof(map_EA__AutoRefCount_SP__cVehicle__EA__AutoRefCount_EA__COM__IUnknown32__eastl__less_EA__AutoRefCount_SP__cVehicle____eastl__allocator_)=28)
        EA::AutoRefCount_cSPUILayout_ mpPosseIconLayout;  // 0xec
        EA::AutoRefCount_cSPUIMinimapWin_ mpMiniMapWin;  // 0xf0
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mpTargetingReticle;  // 0xf4
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mpErrorReticle;  // 0xf8
        void UpdateTargetReticle();
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCityDisplayStrategy) == 0x100, "SP::cCityDisplayStrategy size mismatch vs pre-release PDB");
}
