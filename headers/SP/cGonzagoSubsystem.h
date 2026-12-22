#pragma once
#include "SP/eGameMode.h"
namespace SP { class cSavedGameHeader; }
#include "SP/cIGonzagoSubsystem.h"
#include "EA/RefCountTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x4c40, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eGameMode;
}

namespace SP {
    class cGonzagoSubsystem : public SP::cIGonzagoSubsystem, public EA::RefCountTemplate_int_
    {
    public:
        cGonzagoSubsystem(const SP::cGonzagoSubsystem *);
        cGonzagoSubsystem();
        virtual ~cGonzagoSubsystem();
        virtual int AddRef();
        virtual int Release();
        virtual bool8 CheckGonzagoSubsystemInitState(SP::eGameMode);
        virtual SP::eGameMode GetPreModeTransitionState();
        virtual SP::eGameMode GetPostModeTransitionState();
        virtual void PostLoad(SP::cSavedGameHeader *);
        virtual void PreUpdateTick(unsigned int, unsigned int);
        virtual void PostUpdateTick(unsigned int, unsigned int);
        virtual void PostGameModeTransition(SP::eGameMode, SP::eGameMode);
        virtual void PreGameModeTransition(SP::eGameMode, SP::eGameMode);
    protected:
        virtual void BeginPreGameModeTransition(SP::eGameMode);
        virtual void BeginPostGameModeTransition(SP::eGameMode);
        virtual void EndPreGameModeTransition();
        virtual void EndPostGameModeTransition();
    private:
        SP::eGameMode mPreModeTransitionState;  // 0xc
        SP::eGameMode mPostModeTransitionState;  // 0x10
        SP::eGameMode mCurrentTransition;  // 0x14
        int mCurrentTransitionPhase;  // 0x18
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGonzagoSubsystem) == 0x1c, "SP::cGonzagoSubsystem size mismatch vs pre-release PDB");
}
