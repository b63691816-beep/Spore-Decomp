#pragma once
#include "SP/eMissionState.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "EA/ResourceMan/Key.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
#include "SP/cSPMission.h"
// Generated from App1.pdb TPI stream - type_index=0x24963, size=0x1a8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace SP {
    class cSPRaidPlunderEvent : public SP::cSPMission
    {
    public:
        cSPRaidPlunderEvent(const SP::cSPRaidPlunderEvent *);
        cSPRaidPlunderEvent();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual EA::COM::InterfaceId GetIID();
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerListcSPRaidPlunderEvent_ReadWrite[0];  // static const/member (value not captured)
        virtual SP::eMissionState Update(unsigned int);
        int GeneratePirateCount(int);
        int GenerateFighterCount(int);
        int GenerateBomberCount(int);
        void SetUFOCounts(int, int, int);
        int GetPlanetCount(int);
    private:
        virtual void OnAccept();
        virtual void OnAbort();
        virtual void OnComplete();
        virtual void OnFail();
        void BackgroundUpdate(unsigned int);
        EA::ResourceMan::Key mPendingUFOKey;  // 0x188
        bool8 mCanStart;  // 0x194
        int mNumPirates;  // 0x198
        int mNumBombers;  // 0x19c
        int mNumFighters;  // 0x1a0
    public:
        virtual ~cSPRaidPlunderEvent();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPRaidPlunderEvent) == 0x1a8, "SP::cSPRaidPlunderEvent size mismatch vs pre-release PDB");
}
