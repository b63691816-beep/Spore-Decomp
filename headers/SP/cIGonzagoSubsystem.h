#pragma once
#include "SP/eGameMode.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSavedGameHeader; }
// Generated from App1.pdb TPI stream - type_index=0x4c53, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIGonzagoSubsystem
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        virtual int AddRef() = 0;
        virtual int Release() = 0;
        virtual void InitGonzagoSubsystem() = 0;
        virtual void ShutdownGonzagoSubsystem() = 0;
        virtual const wchar_t * GetGonzagoSubsystemName() = 0;
        virtual void PreGameModeTransition(SP::eGameMode, SP::eGameMode) = 0;
        virtual void PostGameModeTransition(SP::eGameMode, SP::eGameMode) = 0;
        virtual SP::eGameMode GetPreModeTransitionState() = 0;
        virtual SP::eGameMode GetPostModeTransitionState() = 0;
        virtual bool8 CheckGonzagoSubsystemInitState(SP::eGameMode) = 0;
        virtual bool8 Write(SP::cIObjectDatabaseOStream *) = 0;
        virtual bool8 Read(SP::cIObjectDatabaseIStream *) = 0;
        virtual void PostLoad(SP::cSavedGameHeader *) = 0;
        virtual void PreUpdateTick(unsigned int, unsigned int) = 0;
        virtual void PostUpdateTick(unsigned int, unsigned int) = 0;
        cIGonzagoSubsystem(const SP::cIGonzagoSubsystem *);
        cIGonzagoSubsystem();
    };

    static_assert(sizeof(cIGonzagoSubsystem) == 0x4, "SP::cIGonzagoSubsystem size mismatch vs pre-release PDB");
}
