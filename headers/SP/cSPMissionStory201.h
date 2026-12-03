#pragma once
#include "SP/eConversationGroupID.h"
#include "SP/eMissionState.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cEmpire; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSPPlanetaryArtifact; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
#include "SP/cSPMission.h"
#include "EA/AutoRefCount_SP__cPlanet_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x29dd4, size=0x190
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPMissionStory201 : public SP::cSPMission
    {
    public:
        enum eStory201State {
            kStateExploreUFOWreckPlanet = 0,
            kStateScanWreck = 1,
            kStateExploreRuinPlanet = 2,
            kStateScanRuins = 3,
            kStateFulfilled = 4,
        };
        cSPMissionStory201(const SP::cSPMissionStory201 *);
        cSPMissionStory201();
        virtual int AddRef();
        virtual int Release();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual EA::COM::InterfaceId GetIID();
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerListcSPMissionStory201_ReadWrite[0];  // static const/member (value not captured)
        virtual bool8 Init();
        virtual void Shutdown();
        virtual void OnComplete();
        virtual SP::eMissionState Update(unsigned int);
        virtual bool8 GetTagString(int, eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void AddMessageHandlers();
        virtual void RemoveMessageHandlers();
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual void GetUIShortDescription(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void GetUIMediumDescription(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void GetUILongDescription(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual SP::eConversationGroupID GetConversationGroupID();
        virtual SP::eConversationGroupID GetDynamicResponseID(SP::cEmpire *, unsigned int);
        virtual void Fulfill();
        virtual bool8 IsFulfilled();
        void OnArtifactScanned(SP::cSPPlanetaryArtifact *);
    protected:
        SP::cSPMissionStory201::eStory201State mStory201State;  // 0x188
        EA::AutoRefCount_SP__cPlanet_ mUFOWreckTargetPlanet;  // 0x18c
        bool8 PickUFOWreckPlanet();
        bool8 PickRuinPlanet();
        void ReturnForRewards();
        void SetSubstate(SP::cSPMissionStory201::eStory201State);
    public:
        virtual ~cSPMissionStory201();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPMissionStory201) == 0x190, "SP::cSPMissionStory201 size mismatch vs pre-release PDB");
}
