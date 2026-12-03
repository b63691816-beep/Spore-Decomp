#pragma once
#include "SP/eConversationGroupID.h"
#include "SP/eMissionState.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cPlanetRecord; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
#include "SP/cSPMission.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x29dce, size=0x190
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPMissionTerraform : public SP::cSPMission
    {
    public:
        enum eTerraformMissionState {
            kMissionStateTerraform = 0,
            kMissionStateReturnForReward = 1,
        };
        cSPMissionTerraform(const SP::cSPMissionTerraform *);
        cSPMissionTerraform();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual EA::COM::InterfaceId GetIID();
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerListcSPMissionTerraform_ReadWrite[0];  // static const/member (value not captured)
        virtual bool8 Init();
        virtual bool8 VerifyTargetPlanet(SP::cPlanetRecord *);
        virtual SP::eMissionState Update(unsigned int);
        virtual bool8 GetTagString(int, eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual SP::eConversationGroupID GetConversationGroupID();
        virtual void Fulfill();
        virtual bool8 IsFulfilled();
        int GetStartTerraformScore();
        int GetTargetTerraformScore();
    private:
        SP::cSPMissionTerraform::eTerraformMissionState mTerraformMissionState;  // 0x188
        bool8 mMissingFloraEventDisplayed;  // 0x18c
        void ReturnForRewards();
        void SetSubstate(SP::cSPMissionTerraform::eTerraformMissionState);
    public:
        virtual ~cSPMissionTerraform();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPMissionTerraform) == 0x190, "SP::cSPMissionTerraform size mismatch vs pre-release PDB");
}
