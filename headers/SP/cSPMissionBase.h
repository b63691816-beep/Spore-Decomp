#pragma once
#include "SP/eMissionState.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cGonzagoTimer.h"
#include "EA/Messaging/IHandlerRC.h"
#include "SP/cGameData.h"
// Generated from App1.pdb TPI stream - type_index=0x115ff, size=0x50
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGonzagoTimer;
}

namespace SP {
    class cSPMissionBase : public SP::cGameData, public EA::Messaging::IHandlerRC
    {
    public:
        cSPMissionBase(const SP::cSPMissionBase *);
        cSPMissionBase();
        virtual ~cSPMissionBase();
        virtual int AddRef();
        virtual int Release();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual EA::COM::InterfaceId GetIID();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual unsigned int GetCurrentProgress();
        virtual unsigned int GetCurrentGoal();
        virtual SP::eMissionState GetState() = 0;
        virtual bool8 ShowCompletedState();
        virtual void StartCompletedFeedbackTimer();
    protected:
        SP::cGonzagoTimer mCompletedFeedbackTimer;  // 0x30
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPMissionBase) == 0x50, "SP::cSPMissionBase size mismatch vs pre-release PDB");
}
