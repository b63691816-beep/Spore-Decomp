#pragma once
#include "SP/eGameMode.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cPropertyList; }
#include "SP/cGonzagoSubsystem.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
// Generated from App1.pdb TPI stream - type_index=0x1544f, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eGameMode;
}

namespace SP {
    class cGameModeManager : public SP::cGonzagoSubsystem
    {
    public:
        enum __unnamed {
            kMaxGameModes = 6,
        };
        cGameModeManager(const SP::cGameModeManager *);
        cGameModeManager();
        virtual ~cGameModeManager();
        SP::eGameMode GetCurrentGameMode();
        SP::eGameMode GetPreviousGameMode();
        bool8 ActivateGameMode(SP::eGameMode);
        bool8 ValidateGameModeTransition(SP::eGameMode);
        void PlayLevelTransitionSound();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        SP::cPropertyList * GetCurrentGameTuning();
        SP::cPropertyList * GetGameTuning(SP::eGameMode);
        void CheckConditions();
        virtual void InitGonzagoSubsystem();
        virtual void ShutdownGonzagoSubsystem();
        virtual const wchar_t * GetGonzagoSubsystemName();
        SP::eGameMode mCurrentGameMode;  // 0x1c
        SP::eGameMode mPreviousGameMode;  // 0x20
        bool8 mbTransitioningModes;  // 0x24
    protected:
        EA::AutoRefCount_SP__cPropertyList_ mGameTunings[6];  // 0x28  (was [24] in PDB dump: dim was bytes, sizeof(EA::AutoRefCount_SP__cPropertyList_)=4)
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGameModeManager) == 0x40, "SP::cGameModeManager size mismatch vs pre-release PDB");
}
