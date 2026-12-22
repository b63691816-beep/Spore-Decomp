#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace SP { class cSPCreatureMission; }
namespace SP { class cSPMission; }
namespace SP { class cSPMissionBase; }
#include "SP/cUICard.h"
#include "EA/AutoRefCount_SP__cSPMissionBase_.h"
// Generated from App1.pdb TPI stream - type_index=0x1c123, size=0x84
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cUIMissionCard : public SP::cUICard
    {
    public:
        cUIMissionCard(const SP::cUIMissionCard *);
        cUIMissionCard();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        virtual void DoExpand();
        virtual void DoCollapse();
        void Init(SP::cSPMissionBase *, bool8);
        virtual void Shutdown();
        virtual void Update();
        virtual unsigned int GetContentWinID();
        SP::cSPMissionBase * GetMission();
        void UpdateDetails();
        unsigned int GetCardColor();
        float mPriority;  // 0x7c
    protected:
        void InitForSpace(SP::cSPMission *);
        void InitForCreature(SP::cSPCreatureMission *);
        EA::AutoRefCount_SP__cSPMissionBase_ mpMission;  // 0x80
    public:
        virtual ~cUIMissionCard();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cUIMissionCard) == 0x84, "SP::cUIMissionCard size mismatch vs pre-release PDB");
}
