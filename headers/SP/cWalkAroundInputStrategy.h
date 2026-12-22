#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/Messaging/AutoHandler.h"
#include "SP/cCreatureModeInputStrategy.h"
#include "EA/AutoRefCount_SP__cSPPlanetaryArtifact_.h"
// Generated from App1.pdb TPI stream - type_index=0x22d6f, size=0x110
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}

namespace SP {
    class cWalkAroundInputStrategy : public SP::cCreatureModeInputStrategy
    {
    public:
        enum __unnamed {
            kCommandArtifactVerb = 48169458,
        };
        cWalkAroundInputStrategy(const SP::cWalkAroundInputStrategy *);
        cWalkAroundInputStrategy();
        virtual ~cWalkAroundInputStrategy();
        virtual void Init();
        virtual void Shutdown();
        virtual void HandleSimulationUpdate(unsigned int);
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        virtual bool8 HandleMessage(unsigned int, void *);
    private:
        EA::Messaging::AutoHandler mAutoHandler;  // 0xf8
        EA::AutoRefCount_SP__cSPPlanetaryArtifact_ mpCollectingArtifact;  // 0x10c
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cWalkAroundInputStrategy) == 0x110, "SP::cWalkAroundInputStrategy size mismatch vs pre-release PDB");
}
