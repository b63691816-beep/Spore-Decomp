#pragma once
#include "cSPQuaternion.h"
#include "cISPUICursorAttachment.h"
#include "SP/eLinkStyle.h"
#include "SP/eLinkType.h"
#include "SP/eVehicleLocomotion.h"
#include "EA/COM/InterfaceId.h"
#include "EA/Messaging/AutoHandler.h"
#include "EA/ResourceMan/Key.h"
#include "SP/eModelType.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { namespace Swarm { class cIVisualEffect; }}
namespace EA { namespace UTFWin { class Message; }}
namespace SP { class cBuilding; }
namespace SP { class cTribeTool; }
namespace SP { class cTurret; }
namespace SP { class cVehicle; }
namespace SP { class tBuildingLinkEffect; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
namespace eastl { class map_eastl__pair_int_int__SP__tBuildingLinkEffect_eastl__less_eastl__pair_int_int____eastl__allocator_; }
#include "EA/Messaging/IHandlerRC.h"
#include "EA/UTFWin/IWinProc.h"
#include "SP/cSPUIAssetBrowserCallback.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_SP__Audio__cCityMusicEditor_.h"
#include "EA/AutoRefCount_SP__cBuilding_.h"
#include "EA/AutoRefCount_SP__cCollectableItems_.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/AutoRefCount_SP__cSPCommunityEditorEconomy_.h"
#include "EA/AutoRefCount_SP__cSPEditorBudget_.h"
#include "EA/AutoRefCount_SP__cSPEditorColorPicker_.h"
#include "EA/AutoRefCount_SP__cSPEditorNaming_.h"
#include "EA/AutoRefCount_SP__cSPEditorSellBackRollover_.h"
#include "EA/AutoRefCount_SP__cSPPaletteUI_.h"
#include "EA/AutoRefCount_SP__cSPPalette_.h"
#include "EA/AutoRefCount_SP__cSPUIBlockingWin_.h"
#include "EA/AutoRefCount_SP__cTribeTool_.h"
#include "EA/AutoRefCount_SP__cTurret_.h"
#include "EA/AutoRefCount_cSPUIRolloverCivCityHall_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/fixed_vector_EA__AutoRefCount_SP__cTurret__32_1_.h"
#include "eastl/less_SP__cSpatialObject___.h"
#include "eastl/less_eastl__pair_int_int___.h"
#include "eastl/less_int_.h"
#include "eastl/map_SP__cSpatialObject___cSPVector3_eastl__less_SP__cSpatialObject____eastl__allocator_.h"
#include "eastl/map_eastl__pair_int_int__SP__tBuildingLinkEffect_eastl__less_eastl__pair_int_int____eastl__53acdbe7.h"
#include "eastl/map_int_SP__tEffectivenessEffect_eastl__less_int__eastl__allocator_.h"
#include "eastl/pair_int_int_.h"
#include "eastl/vector_EA__AutoRefCount_EA__Swarm__cIVisualEffect__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cBuilding__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cTribeTool__eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x1d613, size=0x294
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
namespace EA {
    namespace UTFWin {
        class IWindow;
    }
}
namespace SP {
    class cActionCircle;
}
namespace SP {
    class cCommunity;
}
namespace SP {
    class cGameData;
}
namespace SP {
    class cISPCommunityLimitMeter;
}
namespace SP {
    class cRotationRing;
}
namespace SP {
    class cSpatialObject;
}
namespace SP {
    enum eModelType;
}
class cSPQuaternion;
#include "cSPUILayout.h"
class cSPVector3;

namespace SP {
    class cCommunityEditor : public EA::Messaging::IHandlerRC, public SP::cSPUIAssetBrowserCallback, public EA::UTFWin::IWinProc, public EA::RefCountVTemplate_int_
    {
    public:
        enum eEditorControlIDs {
            eWinRoot = -1,
            eWinPaletteRoot = -267980024,
            eBtnDone = 272015417,
            eBtnTutorial = 72285795,
            eWinBudget = -799901011,
            eWinNameDescribe = 657372814,
            eWinLimitAnchor = 77191827,
            eWinStatsAnchor = -1480211290,
            eTextStaticName = 87906920,
            eWinColorPickerIdentityColor = 855908893,
            eWinSetupDialog = 90438152,
            eWinChangeCityRoot = 884731369,
            eBtnNextCity = 1958473021,
            eBtnPrevCity = 1958473022,
        };
        enum eCommunityEditorExternalInputCommands {
            kCommandActivate = 1909776329,
            kCommandDeactivate = 1909776328,
        };
        enum eCommunityEditorDeactivateReason {
            kCommunityEditorDeactivateByUser = 0,
            kCommunityEditorDeactivateByShoppingOrEditor = 1,
        };
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static const unsigned int kCallerIDCityColonyOutfit;  // static const/member (value not captured)
        static const unsigned int kPaletteTribeSetup;  // static const/member (value not captured)
        cCommunityEditor(const SP::cCommunityEditor *);
        cCommunityEditor();
        virtual ~cCommunityEditor();
        void Init(const eastl::basic_string_wchar_t_eastl__allocator_ *, unsigned int, unsigned int);
        void Shutdown();
        void Activate(SP::cCommunity *, bool8);
        void Deactivate(SP::cCommunityEditor::eCommunityEditorDeactivateReason);
        bool8 IsActive();
        SP::cCommunityEditor::eCommunityEditorDeactivateReason GetDeactivateReason();
        int GetActivePaletteCategoryIndex();
        void SetActivePaletteCategoryIndex(int);
        void HandleSimulationUpdate(unsigned int);
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual void OnAssetBrowserSelection(const EA::ResourceMan::Key *);
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        bool8 IsCommunity(SP::cCommunity *);
        bool8 IsUsedBuilding(SP::cBuilding *);
        bool8 IsUsedTurret(SP::cTurret *);
        static void DeclareMenuCommands();
    private:
        void ClearResources();
        void ComputeMouseOffset(SP::cSpatialObject *);
        void SetCursorAttachment(cISPUICursorAttachment *);
        int StartObjectPlacement(SP::cGameData *, int);
        int UpdateObjectPlacement(SP::cGameData *, int);
        int EndObjectPlacement(SP::cGameData *, int);
        void HandleSwapObject();
        int UpdateVehiclePlacement(SP::cGameData *, int);
        int EndVehiclePlacement(SP::cGameData *, int);
        void SetRotationRingVisibility(bool8);
        int StartObjectRotation(SP::cGameData *, int);
        int UpdateObjectRotation(SP::cGameData *, int);
        void SetCameraTargetAnchorPosition(cSPVector3, bool8);
        const cSPVector3 * GetCommunityCenter();
        float GetDefaultCameraDistance();
        void SetDefaultCamera(bool8);
        void CameraTrackMouse(SP::cGameData *);
        float GetMaxCameraAnchorDistanceFromCommunityCenter();
        unsigned int GetCameraZoomProgramID();
        void MoveCameraToVehiclePlacement();
        bool8 CameraClickShouldExitPlanner();
        bool8 IsPositionAtCommunityBounds(cSPVector3);
        bool8 IsPositionInsideCommunityBounds(cSPVector3);
        cSPVector3 BoundPositionInsideCommunity(cSPVector3);
        int GetIndexOfClosestSnapPoint(SP::cActionCircle *, cSPVector3, bool8, SP::cSpatialObject * *);
        void SetObjectSpecificData();
        void ClearObjectSpecificData();
        void RemoveObjectFromCommunity(SP::cSpatialObject *);
        cSPVector3 SnapPointToPlanetIfNecessary(cSPVector3, SP::cSpatialObject *);
        void UpdateAnimatedObjects(unsigned int);
        void ClearAnimatedObjects();
        void StartSnapAttractorEffects();
        void StartVehicleAttractorEffects(SP::eVehicleLocomotion);
        void ClearAttractorEffects();
        void CreateOneShotEffect(unsigned int, cSPVector3);
        void CreateAttractorEffect(cSPVector3, EA::Swarm::cIVisualEffect * *);
        void RefreshOrCreateBuildingLinkEffect(eastl::map_eastl__pair_int_int__SP__tBuildingLinkEffect_eastl__less_eastl__pair_int_int____eastl__allocator_ *, int, int, cSPVector3, cSPVector3, SP::eLinkStyle);
        void ClearBuildingLinkEffects();
        void UpdateBuildingLinkEffect(unsigned int, SP::tBuildingLinkEffect *);
        void UpdateBuildingLinkEffects(eastl::map_eastl__pair_int_int__SP__tBuildingLinkEffect_eastl__less_eastl__pair_int_int____eastl__allocator_ *, SP::eLinkType, unsigned int);
        void UpdateBuildingEffectivenessEffects(unsigned int);
        int GetLimitMeterType(int);
        void UpdateLimitMeter(int);
        void SetManipulatedObject(SP::cSpatialObject *);
        void SetSelectedObject(SP::cSpatialObject *);
        bool8 Done();
        int GetObjectCost(SP::cSpatialObject *, bool8, SP::eModelType);
        void HandleSwatchRolloverOn(EA::COM::IUnknown32 *);
        void HandleSwatchRolloverOff(EA::COM::IUnknown32 *);
        void BeginInputCapture();
        void EndInputCapture();
        void SetupShoppingUI(SP::eModelType, EA::ResourceMan::Key);
        bool8 IsUsedTool(SP::cTribeTool *);
        int GetPlayerVehicleCostFromType(unsigned int);
        SP::cVehicle * CreateVehicleFromModelType(SP::eModelType);
        bool8 UpdateSwatchForModelType(SP::eModelType, const EA::ResourceMan::Key *, const EA::ResourceMan::Key *);
        void SetKeyForModelType(SP::eModelType, const EA::ResourceMan::Key *);
        const EA::ResourceMan::Key * GetKeyForModelType(SP::eModelType);
        void DisplayStats();
        void SetPrices();
        EA::Messaging::AutoHandler mActiveAutoHandler;  // 0x14
        EA::Messaging::AutoHandler mPassiveAutoHandler;  // 0x28
        EA::AutoRefCount_SP__cPropertyList_ mConfigProps;  // 0x3c
        SP::cCommunity * mpCommunity;  // 0x40
        SP::eModelType mLastShoppingModelType;  // 0x44
        SP::eModelType mRecentlyEditedModelType;  // 0x48
        EA::ResourceMan::Key mRecentlyEditedModelKey;  // 0x4c
        SP::eModelType mRecentlyShoppedForModelType;  // 0x58
        unsigned int mPaletteInstance;  // 0x5c
        EA::AutoRefCount_SP__cSPCommunityEditorEconomy_ mEconomy;  // 0x60
        EA::AutoRefCount_SP__cSPEditorBudget_ mBudget;  // 0x64
        EA::UTFWin::IWindow * mpWinBudget;  // 0x68
        int mLastBudget;  // 0x6c
        EA::AutoRefCount_SP__cCollectableItems_ mCollectableItems;  // 0x70
        SP::cISPCommunityLimitMeter * mpLimitMeter;  // 0x74
        int mCurrentLimitType;  // 0x78
        EA::AutoRefCount_SP__cSPEditorSellBackRollover_ mSellbackRollover;  // 0x7c
        cSPUILayout mEditorUI;  // 0x80
        EA::AutoRefCount_cSPUIRolloverCivCityHall_ mCityStats;  // 0x8c
        EA::AutoRefCount_SP__cSPEditorNaming_ mNaming;  // 0x90
        EA::AutoRefCount_SP__cSPEditorColorPicker_ mIdentityColorPicker;  // 0x94
        EA::UTFWin::IWindow * mpWinIdentityColor;  // 0x98
        EA::AutoRefCount_SP__Audio__cCityMusicEditor_ mCityMusicEditor;  // 0x9c
        EA::AutoRefCount_SP__cSPPalette_ mPaletteData;  // 0xa0
        EA::AutoRefCount_SP__cSPPaletteUI_ mPaletteUI;  // 0xa4
        EA::UTFWin::IWindow * mWinPaletteRoot;  // 0xa8
        SP::cRotationRing * mpRotationRing;  // 0xac
        SP::cSpatialObject * mpManipulatedObject;  // 0xb0
        SP::cSpatialObject * mpSelectedObject;  // 0xb4
        SP::cSpatialObject * mpSwapObject;  // 0xb8
        cSPVector3 mRotationAnchor;  // 0xbc
        cSPQuaternion mAnchorQuaternion;  // 0xc8
        cSPVector3 mMouseOffset;  // 0xd8
        SP::cActionCircle * mpCurrentSnapLayout;  // 0xe4
        int mOriginalSnapPointIndex;  // 0xe8
        int mCurrentSnapPointIndex;  // 0xec
        int mLastSnapPointIndex;  // 0xf0
        int mLastSwapPointIndex;  // 0xf4
        eastl::map_SP__cSpatialObject___cSPVector3_eastl__less_SP__cSpatialObject____eastl__allocator_ mAnimatedObjectMap;  // 0xf8
        eastl::vector_EA__AutoRefCount_SP__cBuilding__eastl__sp_vector_allocator_ mPreExistingBuildings;  // 0x114
        eastl::fixed_vector_EA__AutoRefCount_SP__cTurret__32_1_ mPreExistingTurrets;  // 0x124
        eastl::vector_EA__AutoRefCount_SP__cTribeTool__eastl__sp_vector_allocator_ mPreExistingTools;  // 0x1b8
        SP::cCommunityEditor::eCommunityEditorDeactivateReason mDeactivateReason;  // 0x1c8
        bool8 mAboutToDeactivate;  // 0x1cc
        eastl::map_eastl__pair_int_int__SP__tBuildingLinkEffect_eastl__less_eastl__pair_int_int____eastl__allocator_ mConnectedBuildingLinkEffects;  // 0x1d0
        eastl::map_eastl__pair_int_int__SP__tBuildingLinkEffect_eastl__less_eastl__pair_int_int____eastl__allocator_ mPotentialGraphLinkEffects;  // 0x1ec
        eastl::map_int_SP__tEffectivenessEffect_eastl__less_int__eastl__allocator_ mBuildingEffectivenessEffects;  // 0x208
        eastl::vector_EA__AutoRefCount_EA__Swarm__cIVisualEffect__eastl__sp_vector_allocator_ mCurrentAttractorEffects;  // 0x224
        bool8 mLastInvalidStateOfManipulatedObject;  // 0x234
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mpCurrentPlacementEffect;  // 0x238
        unsigned int mCurrentAttractorEffectID;  // 0x23c
        unsigned int mCurrentSnapEffectID;  // 0x240
        unsigned int mCurrentUnsnapEffectID;  // 0x244
        unsigned int mCurrentPlunkEffectID;  // 0x248
        unsigned int mCurrentRipEffectID;  // 0x24c
        unsigned int mCurrentGoodPlacementEffectID;  // 0x250
        unsigned int mCurrentBadPlacementEffectID;  // 0x254
        unsigned int mCurrentFinishedPlacingEffectID;  // 0x258
        bool8 mShouldUpdateCameraFromMouse;  // 0x25c
        SP::cGameData * mObjectToCenterCameraOn;  // 0x260
        unsigned int mOriginalZoomProgramID;  // 0x264
        float mLastX;  // 0x268
        float mLastY;  // 0x26c
        float mCurrentTheta;  // 0x270
        float mCurrentPhi;  // 0x274
        cSPVector3 mOriginalAnchor;  // 0x278
        float mOriginalTheta;  // 0x284
        float mOriginalPhi;  // 0x288
        float mOriginalDistance;  // 0x28c
        EA::AutoRefCount_SP__cSPUIBlockingWin_ mCaptureWindow;  // 0x290
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCommunityEditor) == 0x294, "SP::cCommunityEditor size mismatch vs pre-release PDB");
}
