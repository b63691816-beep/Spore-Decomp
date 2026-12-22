#pragma once
#include "SP/eConversationGroupID.h"
#include "SP/eMissionState.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
#include "SP/cSPMission.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x29ebc, size=0x198
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMissionFindAliens : public SP::cSPMission
    {
    public:
        enum eFindAliensMissionState {
            kMissionFindAliens = 0,
            kMissionTalkToAliens = 1,
            kMissionReturnForRewards = 2,
        };
        cMissionFindAliens(const SP::cMissionFindAliens *);
        cMissionFindAliens();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual EA::COM::InterfaceId GetIID();
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerListcMissionFindAliens_ReadWrite[0];  // static const/member (value not captured)
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual bool8 Init();
        virtual SP::eMissionState Update(unsigned int);
        virtual void AddMessageHandlers();
        virtual void RemoveMessageHandlers();
        virtual SP::eConversationGroupID GetConversationGroupID();
        virtual void Fulfill();
        virtual bool8 IsFulfilled();
        virtual void GetUIShortDescription(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void GetUIMediumDescription(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void GetUILongDescription(eastl::basic_string_wchar_t_eastl__allocator_ *);
    protected:
        SP::cMissionFindAliens::eFindAliensMissionState mFindAliensState;  // 0x188
        int mNumAliensToFind;  // 0x18c
        int mNumAliensFound;  // 0x190
        bool8 mContactGrob;  // 0x194
        void ReturnForRewards();
        void SetSubstate(SP::cMissionFindAliens::eFindAliensMissionState);
    public:
        virtual ~cMissionFindAliens();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cMissionFindAliens) == 0x198, "SP::cMissionFindAliens size mismatch vs pre-release PDB");
}
