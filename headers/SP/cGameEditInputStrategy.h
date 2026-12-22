#pragma once
#include "cSPQuaternion.h"
#include "EA/COM/InterfaceId.h"
#include "EA/Messaging/AutoHandler.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cGonzagoTimer.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace SP { class cGameData; }
namespace SP { class cGameplayMarker; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
namespace eastl { class vector_unsigned_int_eastl__sp_vector_allocator_; }
#include "EA/Messaging/IHandlerRC.h"
#include "EA/UTFWin/IWinProc.h"
#include "SP/cInputStrategy.h"
#include "EA/AutoRefCount_EA__UTFWinControls__IWinComboBox_.h"
#include "EA/AutoRefCount_EA__UTFWinControls__IWinGrid_.h"
#include "EA/AutoRefCount_EA__UTFWinControls__IWinScrollbar_.h"
#include "EA/AutoRefCount_EA__UTFWinControls__IWinTextEdit_.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/AutoRefCount_SP__cSpatialObject_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x27411, size=0x108
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}
namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    class cGonzagoTimer;
}
namespace SP {
    class cRotationRing;
}
class cSPQuaternion;
#include "cSPUILayout.h"
class cSPVector3;

namespace SP {
    class cGameEditInputStrategy : public SP::cInputStrategy, public EA::Messaging::IHandlerRC, public EA::UTFWin::IWinProc, public EA::RefCountVTemplate_int_
    {
    public:
        enum eControlIDs {
            eRootWindow = 806817068,
            eAddWindow = -268045177,
            eAddNounButton = 45071204,
            eAddTemplateButton = 61368808,
            eAddRuleButton = 314127333,
            eDrawPathButton = 83253568,
            eManipulateWindow = 22871580,
            eMoveButton = 20277390,
            eDeleteButton = 20360184,
            eClearButton = 20871052,
            eCopyButton = 1924384994,
            ePasteButton = -1833711381,
            eLevelLoaderWindow = -268045177,
            eSaveButton = 20870966,
            eSaveSelectedButton = 1387514071,
            eMainLoadButton = 20871046,
            eLevelNameTextEdit = 21048668,
            ePlanetLoaderWindow = 21474742,
            eLoadPlanetButton = 21480438,
            ePlanetNameTextEdit = 22858236,
            eLoadDialogWindow = 21054378,
            eGridFileList = 21054406,
            eDialogLoadButton = 21054398,
            eDialogCancelButton = 21054388,
            ePlanetDialogWindow = 21482714,
            ePlanetGridFileList = 21482724,
            ePlanetDialogLoadButton = 21482738,
            ePlanetDialogCancelButton = 21482732,
            eGameplayMarkerRoot = 57425512,
            eGameplayMarkerArea = 57425520,
            eGameplayMarkerScrollbar = 57425524,
            eGameplayMarkerOkayBtn = 57427668,
            eGameplayMarkerCancelBtn = 57427736,
            eGameplayMarkerTriggerCtrl = -1413414928,
            eGameplayMarkerTypeCtrl = -1413414920,
            eGameplayMarkerDefCtrl = -1413414919,
            eGameplayMarkerGroupCtrl = -1413414918,
            eGameplayMarkerUseTriggersCtrl = -1413414917,
            eTemplateOptionsWindow = 61369516,
            eTemplateOptionsListCtrl = 61369539,
            eRuleOptionsWindow = 1924740211,
            eRuleOptionsListCtrl = -222744432,
            eVisibilityFilterCtrl = 65038620,
            eMakeScenarioButton = 44033261,
        };
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cGameEditInputStrategy(const SP::cGameEditInputStrategy *);
        cGameEditInputStrategy();
        virtual ~cGameEditInputStrategy();
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual void Init();
        virtual void HandleSimulationUpdate(uint64);
        virtual void Deactivate();
        virtual void Activate();
        void SetPlanet(const EA::ResourceMan::Key *);
        int EndSelection(SP::cGameData *, int, const cSPVector3 *);
        int UpdateSelection(SP::cGameData *, int, const cSPVector3 *);
        int StartSelection(SP::cGameData *, int, const cSPVector3 *);
    private:
        void StartRotatingObject(const cSPVector3 *);
        void RotateObject(const cSPVector3 *);
        void SetButtonHighlight(EA::AutoRefCount_EA__UTFWin__IWindow_);
        void DoObjectManipulation(unsigned int, void *);
        void DoObjectDeletion(unsigned int, void *);
        bool8 GetSaveFileName(eastl::basic_string_wchar_t_eastl__allocator_ *, bool8);
        void DoSaveFile(const eastl::basic_string_wchar_t_eastl__allocator_ *);
        void DoSaveSelectedFile(const eastl::basic_string_wchar_t_eastl__allocator_ *);
        void CreateTemplateInstance(const cSPVector3 *, unsigned int);
        void Copy();
        void Paste(const cSPVector3 *);
        void DeleteSelected();
        void RotateSelected(bool8);
        void HotloadLevelEditorProp();
        void PopulateLoadDialogGridWithLevels();
        void PopulateLoadPlanetDialogGrid();
        void LoadObjectResource(EA::ResourceMan::Key *);
        void ShowOptionsPanel(unsigned int);
        void ShowGameplayMarkerProperties(SP::cGameplayMarker *, bool8, bool8);
        void CommitChangesToGameplayMarker(SP::cGameplayMarker *, bool8);
        void HideGameplayMarkerProperties();
        void ClipGameplayMarkerProperties();
        void AddGameplayMarkerLabel(const wchar_t *, float *, float *);
        void AddGameplayMarkerValue(unsigned int, unsigned int, unsigned int *, float *, float *);
        unsigned int AddGameplayMarkerComboBox(unsigned int, float *, float *);
        unsigned int GetGameplayMarkerTypeFromUI();
        unsigned int GetGameplayMarkerDefinitionFromUI();
        unsigned int GetGameplayMarkerTriggerIdFromUI(unsigned int);
        bool8 GetGameplayMarkerTriggerUsageFromUI();
        void GetGameplayMarkerTriggerIdsFromUI(eastl::vector_unsigned_int_eastl__sp_vector_allocator_ *);
        EA::AutoRefCount_SP__cSpatialObject_ mpSelectedObject;  // 0x4c
        EA::AutoRefCount_SP__cSpatialObject_ mpHoverObject;  // 0x50
        SP::cRotationRing * mpSelectedObjectManipulator;  // 0x54
        SP::cGonzagoTimer mHoverTimer;  // 0x58
        EA::AutoRefCount_EA__UTFWinControls__IWinTextEdit_ mLevelNameTextEdit;  // 0x78
        EA::AutoRefCount_EA__UTFWinControls__IWinTextEdit_ mPlanetNameTextEdit;  // 0x7c
        EA::AutoRefCount_EA__UTFWin__IWindow_ mLoadDialogWindow;  // 0x80
        EA::AutoRefCount_EA__UTFWin__IWindow_ mLoadPlanetDialogWindow;  // 0x84
        EA::AutoRefCount_EA__UTFWinControls__IWinGrid_ mGridFileList;  // 0x88
        EA::AutoRefCount_EA__UTFWinControls__IWinGrid_ mPlanetGridFileList;  // 0x8c
        eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ mPlanetKeys;  // 0x90
        EA::AutoRefCount_EA__UTFWin__IWindow_ mGameplayMarkerRoot;  // 0xa0
        EA::AutoRefCount_EA__UTFWin__IWindow_ mGameplayMarkerArea;  // 0xa4
        EA::AutoRefCount_EA__UTFWinControls__IWinScrollbar_ mGameplayMarkerScrollbar;  // 0xa8
        EA::AutoRefCount_EA__UTFWinControls__IWinComboBox_ mpVisibilityCombo;  // 0xac
        EA::AutoRefCount_EA__UTFWin__IWindow_ mRuleOptions;  // 0xb0
        EA::AutoRefCount_EA__UTFWinControls__IWinComboBox_ mRuleOptionsList;  // 0xb4
        EA::AutoRefCount_EA__UTFWin__IWindow_ mTemplateOptions;  // 0xb8
        EA::AutoRefCount_EA__UTFWinControls__IWinComboBox_ mTemplateOptionsList;  // 0xbc
        cSPVector3 mRotationAnchor;  // 0xc0
        cSPQuaternion mAnchorQuaternion;  // 0xcc
        cSPUILayout mLayout;  // 0xdc
        EA::ResourceMan::Key mPlanetKey;  // 0xe8
        EA::Messaging::AutoHandler mAutoHandler;  // 0xf4
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGameEditInputStrategy) == 0x108, "SP::cGameEditInputStrategy size mismatch vs pre-release PDB");
}
