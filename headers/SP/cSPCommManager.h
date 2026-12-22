#pragma once
#include "SP/eConversationGroupID.h"
#include "SP/eConversationID.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/eGameMode.h"
namespace SP { class cCity; }
namespace SP { class cCivilization; }
namespace SP { class cEmpire; }
namespace SP { class cGameData; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cIncomingMsgData; }
namespace SP { class cSPCommEvent; }
namespace SP { class cSPConversationAction; }
namespace SP { class cSPMission; }
namespace SP { class cStarRecord; }
namespace SP { enum eConversationGroupID; }
namespace SP { enum eConversationID; }
#include "EA/Messaging/IHandler.h"
#include "SP/cGonzagoSubsystem.h"
#include "EA/AutoRefCount_SP__cIncomingMsgData_.h"
#include "EA/AutoRefCount_SP__cSPCommEvent_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPCommEvent__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1d275, size=0x3c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eGameMode;
}

namespace SP {
    class cSPCommManager : public SP::cGonzagoSubsystem, public EA::Messaging::IHandler
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static const unsigned int kCommScreenPauseGate;  // static const/member (value not captured)
        cSPCommManager(const SP::cSPCommManager *);
        cSPCommManager();
        virtual ~cSPCommManager();
        virtual void InitGonzagoSubsystem();
        virtual void ShutdownGonzagoSubsystem();
        virtual const wchar_t * GetGonzagoSubsystemName();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        void ActivateForGameMode(SP::eGameMode);
        void DeactivateForGameMode();
        virtual bool8 HandleMessage(unsigned int, void *);
        bool8 IsCommOpen();
        void OpenCommunication(SP::cEmpire *, unsigned int);
        void ShowCommunication(SP::cGameData *, SP::cCity *, unsigned int, SP::eConversationID, SP::eConversationGroupID, int);
        void ShowCommunication(SP::cEmpire *, unsigned int, SP::eConversationID, SP::eConversationGroupID, SP::cSPMission *, int);
        void QueueCommunication(SP::cEmpire *, unsigned int, SP::eConversationID, SP::eConversationGroupID, SP::cSPMission *, int);
        void RemoveQueuedCommunication(SP::cEmpire *, unsigned int, SP::cSPMission *);
        void QueueGalaxyCommunication(SP::cEmpire *, SP::cStarRecord *, unsigned int, SP::eConversationID, SP::eConversationGroupID, int);
        void OpenGalaxyCommunication(SP::cEmpire *, unsigned int);
        void CreateNewGalaxyCommunication(SP::cEmpire *, SP::cStarRecord *, unsigned int, SP::eConversationID, SP::eConversationGroupID, int, unsigned int);
        SP::cSPCommEvent * FindFirstCommEventGalaxy(SP::cEmpire *, unsigned int);
        bool8 GalaxyCommExists(SP::cEmpire *, unsigned int, SP::eConversationID, SP::eConversationGroupID, int, unsigned int);
        void SetIncomingMsgToShow(const SP::cIncomingMsgData *);
        void OnRollover();
        void DoCommResponse(int);
        bool8 IsCommEventAvailable(SP::cEmpire *, unsigned int);
        bool8 IsCommEventAvailableGalaxy(SP::cEmpire *, unsigned int);
        bool8 IsCommEventOpenForCiv(SP::cCivilization *);
        void CloseCommunication();
        static SP::cDataSerializerGeneric smDataSerializerListSPCommManager_ReadWrite[0];  // static const/member (value not captured)
        const SP::cSPCommEvent * GetCurrentCommEvent();
        void DeleteCommEvent(SP::cSPCommEvent *);
    private:
        void Activate(SP::eGameMode);
        void Deactivate();
        void InitUI(SP::eGameMode);
        SP::cSPCommEvent * CreateNewCommEventSpace(SP::cEmpire *, unsigned int, SP::eConversationID, SP::eConversationGroupID, SP::cSPMission *, int);
        SP::cSPCommEvent * CreateNewCommEventCiv(SP::cGameData *, SP::cCity *, unsigned int, SP::eConversationID, SP::eConversationGroupID, int);
        SP::cSPCommEvent * FindFirstCommEvent(SP::cEmpire *, unsigned int);
        void ShowCommEvent(SP::cSPCommEvent *);
        void HideCommEvent();
        void DoCommActionSpace(const SP::cSPConversationAction *, SP::cEmpire *, unsigned int, SP::cSPMission *);
        void DoCommActionCiv(const SP::cSPConversationAction *, SP::cCivilization *, SP::cCity *, SP::cCity *);
        void GetOpeningConversation(SP::cEmpire *, unsigned int, SP::eConversationID *, SP::eConversationGroupID *, SP::cSPMission * *);
        EA::AutoRefCount_SP__cSPCommEvent_ mCurrentCommEvent;  // 0x20
        eastl::vector_EA__AutoRefCount_SP__cSPCommEvent__eastl__sp_vector_allocator_ mListCommEvents;  // 0x24
        SP::eGameMode mModeInitialized;  // 0x34
        EA::AutoRefCount_SP__cIncomingMsgData_ mpIncomingMsgToShow;  // 0x38
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPCommManager) == 0x3c, "SP::cSPCommManager size mismatch vs pre-release PDB");
}
