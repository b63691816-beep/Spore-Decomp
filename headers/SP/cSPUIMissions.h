#pragma once
#include "SP/eGameMode.h"
#include "EA/COM/InterfaceId.h"
#include "EA/Messaging/AutoHandler.h"
#include "SP/cUIMissionCardPanel.h"
namespace EA { namespace UTFWin { class Message; }}
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSPCreatureMission; }
namespace SP { class cSPMission; }
namespace SP { class cSPMissionBase; }
#include "EA/Messaging/IHandlerRC.h"
#include "EA/UTFWin/IModalWindowCallback.h"
#include "EA/UTFWin/IWinProc.h"
#include "SP/cGonzagoSubsystem.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_EA__UTFWinControls__IWinComboBox_.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/AutoRefCount_SP__cSPMissionBase_.h"
#include "EA/AutoRefCount_SP__cSPUIRelationshipStrip_.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPMissionBase__eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cUIMissionButton_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1bd20, size=0xa4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}
namespace EA {
    namespace UTFWin {
        class IWindow;
    }
}
namespace SP {
    class cUIMissionCardPanel;
}

namespace SP {
    class cSPUIMissions : public EA::UTFWin::IWinProc, public EA::RefCountVTemplate_int_, public EA::UTFWin::IModalWindowCallback, public SP::cGonzagoSubsystem, public EA::Messaging::IHandlerRC
    {
    public:
        enum eMissionTab {
            kTabInProgress = 0,
            kTabCompleted = 1,
        };
        enum eMissionSortCriteria {
            kSortByReverseAssignmentOrder = 0,
            kSortByAssigmentOrder = 1,
            kSortByEmpire = 2,
            kSortByDistToSourcePlanet = 3,
        };
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPUIMissions(const SP::cSPUIMissions *);
        cSPUIMissions();
        virtual ~cSPUIMissions();
        virtual int AddRef();
        virtual int Release();
        virtual void InitGonzagoSubsystem();
        virtual void ShutdownGonzagoSubsystem();
        virtual const wchar_t * GetGonzagoSubsystemName();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        virtual void PreUpdateTick(unsigned int, unsigned int);
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual void OnModalWindowStart(EA::UTFWin::IWindow *);
        virtual void OnModalWindowEnd(EA::UTFWin::IWindow *, unsigned int);
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        void InitForGameMode(SP::eGameMode);
        void InitForCreature();
        void InitForLoad(SP::eGameMode);
        void ShutdownForGame();
        void DisableForEditorVisit();
        void EnableForEditorReturn();
        void Activate(SP::cSPMissionBase *);
        void Deactivate();
        void Toggle();
        void SetVisible(bool8);
        bool8 IsOpen();
        void UpdateMissionList(SP::cSPMissionBase *);
        void AddCard(SP::cSPMissionBase *, bool8);
        void RemoveCard(SP::cSPMissionBase *);
        void ExpandCard(SP::cSPMissionBase *);
        void CollapseCard(SP::cSPMissionBase *);
        void RefreshAll();
        void AddBadgeCard(unsigned int);
        void RemoveBadgeCard(unsigned int);
        int GetNumMissionCards();
    protected:
        EA::AutoRefCount_cSPUILayout_ mLayout;  // 0x30
        bool8 mOpen;  // 0x34
        int mCurrentMissionIndex;  // 0x38
        eastl::vector_EA__AutoRefCount_SP__cSPMissionBase__eastl__sp_vector_allocator_ mMissions;  // 0x3c
        eastl::vector_SP__cUIMissionButton_eastl__sp_vector_allocator_ mMissionButtons;  // 0x4c
        SP::cSPUIMissions::eMissionSortCriteria mSortCriteria;  // 0x5c
        SP::cSPUIMissions::eMissionTab mMissionTab;  // 0x60
        EA::AutoRefCount_EA__UTFWin__IWindow_ mScrollRoot;  // 0x64
        EA::AutoRefCount_EA__UTFWin__IWindow_ mClientFrame;  // 0x68
        EA::AutoRefCount_EA__UTFWinControls__IWinComboBox_ mSortByCombo;  // 0x6c
        EA::AutoRefCount_SP__cSPUIRelationshipStrip_ mRelationshipStrip;  // 0x70
        EA::UTFWin::IWindow * mDeleteMissionDialog;  // 0x74
        SP::cUIMissionCardPanel mMissionCardPanel;  // 0x78
        EA::Messaging::AutoHandler mAutoHandler;  // 0x8c
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mpBlurScreenEffect;  // 0xa0
        SP::cSPMissionBase * GetSelectedMission();
        void UpdateMissionFields();
        void UpdateMissionFieldsSpace(SP::cSPMission *);
        void UpdateMissionFieldsCreature(SP::cSPCreatureMission *);
        void CreateMissionButton(SP::cSPMissionBase *, int, bool8);
        void RemovePortrait();
        void ShowDeleteDialogBox();
        void RefreshCardPanel();
        void RefreshCards();
        void RefreshButtons();
        void OnPickMission(int);
        int GetIndexForMission(SP::cSPMission *);
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPUIMissions) == 0xa4, "SP::cSPUIMissions size mismatch vs pre-release PDB");
}
