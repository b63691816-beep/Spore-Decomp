#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/Messaging/AutoHandler.h"
#include "EA/Stopwatch.h"
#include "SP/eModelType.h"
#include "SP/tGonzagoInputControllerStateMachine.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace UTFWin { class IWindow; }}
namespace SP { class cCommunityEditor; }
namespace SP { class cGameData; }
#include "EA/Messaging/IHandlerRC.h"
#include "EA/UTFWin/IModalWindowCallback.h"
#include "SP/cInputStrategy.h"
#include "EA/AutoRefCount_SP__cCommunityEditor_.h"
#include "EA/AutoRefCount_SP__cGameData_.h"
#include "EA/AutoRefCount_cSPUITCCCursorStrategy_.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x1d462, size=0x130
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}
namespace EA {
    class Stopwatch;
}
namespace SP {
    class cBuilding;
}
namespace SP {
    class cBuildingCityHall;
}
namespace SP {
    class cCity;
}
namespace SP {
    class cCivModeStrategy;
}
namespace SP {
    class cCommodityNode;
}
namespace SP {
    class cSPCreatureBase;
}
namespace SP {
    class cSPPieMenu;
}
namespace SP {
    class cSpatialObject;
}
namespace SP {
    class cTurret;
}
namespace SP {
    enum eModelType;
}
namespace SP {
    class tGonzagoInputControllerStateMachine;
}

namespace SP {
    class cCityInputStrategy : public SP::cInputStrategy, public EA::Messaging::IHandlerRC, public EA::UTFWin::IModalWindowCallback, public EA::RefCountVTemplate_int_
    {
    public:
        enum eCameraMode {
            kCameraModeGame = 0,
            kCameraModeFree = 1,
            kNumCameraModes = 2,
        };
    private:
        bool8 mbInited;  // 0x4c
        SP::cCivModeStrategy * mpModeStrategy;  // 0x50
        SP::cSPPieMenu * mpCityHallPieMenu;  // 0x54
        SP::cSPPieMenu * mpCityBuildingPieMenu;  // 0x58
        SP::cSPPieMenu * mpCityBundlePieMenu;  // 0x5c
        SP::cSPPieMenu * mpCityNPCMenu;  // 0x60
        SP::cSPPieMenu * mpBuyVehicleMenu;  // 0x64
        SP::cSPPieMenu * mpCreaturePieMenu;  // 0x68
        SP::cSPPieMenu * mpCommodityNodeMenu;  // 0x6c
        EA::Messaging::AutoHandler mAutoHandler;  // 0x70
        EA::AutoRefCount_SP__cCommunityEditor_ mpCommunityEditor;  // 0x84
        SP::tGonzagoInputControllerStateMachine mEditorMachine;  // 0x88
        EA::Stopwatch mTrackingTimer;  // 0xc0
        EA::AutoRefCount_SP__cGameData_ mObjectToCenterCameraOn;  // 0xd8
        SP::cCityInputStrategy::eCameraMode mCameraMode;  // 0xdc
        virtual void OnModalWindowStart(EA::UTFWin::IWindow *);
        virtual void OnModalWindowEnd(EA::UTFWin::IWindow *, unsigned int);
        void SelectObjectsOfTypeInView(SP::cGameData *);
        void InitializeBuyRoadMenu(SP::cSPPieMenu *);
        void PrepareCreaturePieMenu(SP::cGameData *);
        void PrepareCityHallPieMenu(SP::cSPPieMenu *, SP::cBuildingCityHall *);
        void PrepareCityNPCPieMenu();
        bool8 PrepareBuildingMenu(SP::cGameData *);
        void PrepareTribeSelectionMenu();
        void PrepareCityBundleMenu(SP::cGameData *);
        bool8 PrepareVehicleVsCityMenu(SP::cGameData *);
        bool8 PrepareCommodityNodeMenu(SP::cCommodityNode *);
        void PrepareDebugMenu(SP::cSPPieMenu *, unsigned int);
        void ToggleBanningContent();
        EA::AutoRefCount_cSPUITCCCursorStrategy_ mCursorStrategy;  // 0xe0
    public:
        enum eCivInputModes {
            kCivInputModeDefault = 0,
            kCivInputModeBanContent = 1,
        };
        enum eCityInputStates {
            kNeutralState = 0,
            kPlaceObjectState = 1,
            kModdingWallState = 2,
            kSelectingState = 3,
            kSelectedState = 4,
            kMenuDisplayedState = 5,
            kShoppingUIDisplayedState = 6,
            kMoveObjectState = 7,
            kClickedOnObjectState = 8,
            kMovingCameraState = 9,
            kCheatPlopState = 10,
            kBuildingRoadState = 11,
            kRulerState = 12,
        };
        int StartMovingObject(SP::cGameData *, int);
        int UpdateMovingObject(SP::cGameData *, int);
        int StartSelection(SP::cGameData *, int);
        int EndSelection(SP::cGameData *, int);
        int UpdateSelection(SP::cGameData *, int);
        int CameraTrackMouse(SP::cGameData *, int);
        int UpdateObjectPlacement(SP::cGameData *, int);
        int EndObjectPlacement(SP::cGameData *, int);
        int AddTribeMember(SP::cGameData *, int);
        int DoObjectInteraction(SP::cGameData *, int);
        int CameraGoToCity(SP::cGameData *, int);
        int EnterCivMode(SP::cGameData *, int);
        int AbortInput(SP::cGameData *, int);
        int CityMenuItem(SP::cGameData *, int);
        int MenuOff(SP::cGameData *, int);
        int ShowMenu(SP::cGameData *, int);
        void CloseMenuForObject(SP::cSpatialObject *);
        void LoadCity(const char *);
        bool8 RestoreCommunityEditorOrShopping(int);
        void SaveCurrentInputState();
        void SetGlobalUIVisibility(bool8);
        SP::cCommunityEditor * GetCommunityEditor();
        bool8 IsCommunityEditorVisible();
        cSPUITCCCursorStrategy * GetCursorStrategy();
        int GetInputMode();
        bool8 GetIsMenuShowing();
        bool8 TransitionToSpaceMode(const EA::ResourceMan::Key *);
        unsigned int mCurrentShoppingID;  // 0xe4
        SP::eModelType mCurrentShoppingModelType;  // 0xe8
        SP::cSpatialObject * mpObjectPurchased;  // 0xec
        SP::cCity * mpCitySelected;  // 0xf0
        SP::cBuilding * mpBuilding;  // 0xf4
        SP::cBuildingCityHall * mpCityHallSelected;  // 0xf8
        SP::cSPCreatureBase * mpCreatureSelected;  // 0xfc
        SP::cTurret * mpTurretSelected;  // 0x100
        SP::cCommodityNode * mpCommodityNodeSelected;  // 0x104
        int mCheatCivilizationId;  // 0x108
        int mCheatVehiclePurpose;  // 0x10c
        int mCheatVehicleLocomotion;  // 0x110
        unsigned int mSavedInputState;  // 0x114
        SP::cCity * mpLastPlayerCityCycled;  // 0x118
        bool8 mbTransitioningToSpace;  // 0x11c
        bool8 mbIsDisbandInProgress;  // 0x11d
        unsigned int mDisbandConfirmResult;  // 0x120
        SP::cCityInputStrategy::eCivInputModes mInputMode;  // 0x124
        void EnterWeaponMode(int);
        int mWeaponMode;  // 0x128
        int mNumTribes;  // 0x12c
        bool8 HandleMenuItem(int);
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cCityInputStrategy(const SP::cCityInputStrategy *);
        cCityInputStrategy(SP::cCivModeStrategy *);
        virtual ~cCityInputStrategy();
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual void Init();
        virtual void Shutdown();
        void SetDefaultPickPriorities();
        void SetBanModePickPriorities();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCityInputStrategy) == 0x130, "SP::cCityInputStrategy size mismatch vs pre-release PDB");
}
