#pragma once
#include "SP/eConversationGroupID.h"
#include "SP/eMissionState.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cPlanetRecord; }
#include "SP/cSPMission.h"
// Generated from App1.pdb TPI stream - type_index=0x29f2d, size=0x190
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPMissionColonize : public SP::cSPMission
    {
    public:
        enum eColonizeMissionState {
            kColonizePlanet = 0,
            kColonizePlanetOutpostPlaced = 1,
            kReturnForReward = 2,
        };
        cSPMissionColonize(const SP::cSPMissionColonize *);
        cSPMissionColonize();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual EA::COM::InterfaceId GetIID();
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerListcSPMissionColonize_ReadWrite[0];  // static const/member (value not captured)
        virtual bool8 Init();
        virtual SP::eMissionState Update(unsigned int);
        virtual SP::eConversationGroupID GetConversationGroupID();
        virtual bool8 VerifyTargetPlanet(SP::cPlanetRecord *);
        virtual void Fulfill();
        virtual bool8 IsFulfilled();
        bool8 ReadPlanetNeedsFullRow();
    private:
        SP::cSPMissionColonize::eColonizeMissionState mColonizeMissionState;  // 0x188
        bool8 mbNeedOneFullRow;  // 0x18c
        void ReturnForRewards();
        void SetSubstate(SP::cSPMissionColonize::eColonizeMissionState);
    public:
        virtual ~cSPMissionColonize();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPMissionColonize) == 0x190, "SP::cSPMissionColonize size mismatch vs pre-release PDB");
}
