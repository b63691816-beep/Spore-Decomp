#pragma once
class cSPUICursorStrategy;
#include "SP/cSPUISpace_eSlotState.h"
#include "SP/eSpeciesBracket.h"
#include "SP/cSPUISpace_cGlowInfo.h"
#include "SP/cSPUISpace_cFoodwebSlotInfo.h"
#include "SP/cSPUISpace_cFlashData.h"
#include "cSPVector2.h"
#include "SP/eTutorialUIControl.h"
#include "EA/ResourceMan/Key.h"
#include "EA/COM/InterfaceId.h"
#include "EA/Messaging/AutoHandler.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cString.h"
namespace EA { class AutoRefCount_EA__UTFWinControls__IWinButton_; }
namespace EA { class AutoRefCount_EA__UTFWin__IWindow_; }
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace EA { namespace UTFWinControls { class IWinButton; }}
namespace SP { class cPlanet; }
namespace SP { class cPlanetRecord; }
namespace SP { class cSPGameDataUFO; }
namespace SP { class cSPMission; }
namespace SP { class cSPSpaceInventoryItem; }
namespace SP { class cSPSpaceToolData; }
namespace SP { class cSpeciesProfile; }
namespace SP { class cStarRecord; }
namespace eastl { class vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_; }
#include "EA/Messaging/IHandlerRC.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/AutoRefCount_EA__COM__IUnknown32_.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_EA__UTFWinControls__IWinButton_.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/AutoRefCount_EA__UTFWin__Image_.h"
#include "EA/AutoRefCount_SP__cPlanet_.h"
#include "EA/AutoRefCount_SP__cSPPlayerInventory_.h"
#include "EA/AutoRefCount_SP__cSPUILoyaltyMeter_.h"
#include "EA/AutoRefCount_SP__cSPUINewProgressBar_.h"
#include "EA/AutoRefCount_SP__cSPUIRolloverSpaceCity_.h"
#include "EA/AutoRefCount_SP__cSpatialObject_.h"
#include "EA/AutoRefCount_cSPUICursorAttachmentLayout_.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
#include "EA/AutoRefCount_cSPUIMinimapWin_.h"
#include "EA/AutoRefCount_cSPUIPosse_.h"
#include "EA/AutoRefCount_cSPUIRolloverCivRelationship_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/vector_EA__AutoRefCount_EA__Swarm__cIVisualEffect__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_EA__UTFWin__IWindow__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cString_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1c3a1, size=0x630
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}
namespace SP {
    class cCommandDeleteCargoButtonState;
}
namespace SP {
    class cGonzagoTimer;
}
namespace SP {
    class cString;
}
namespace SP {
    class cUnlockedCardUI;
}
class cSPUIAnimator;
class cSPUIGlobalUI;

    #include "eastl/map_unsigned_int_SP__cSPUISpace__cGlowInfo_eastl__less_unsigned_int__eastl__allocator_.h"
#include "eastl/vector_SP__cSPUISpace__cFlashData_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cSPUISpace__cFoodwebSlotInfo_eastl__sp_vector_allocator_.h"
namespace SP {
class cSPUISpace : public EA::UTFWin::IWinProc, public EA::RefCountVTemplate_int_, public EA::Messaging::IHandlerRC
    {
    private:
        SP::cCommandDeleteCargoButtonState * mpCommandDeleteCargoButtonState;  // 0x10
        unsigned int mDeleteButtonWindow;  // 0x14
    public:
        enum eToolFilterType {
            kToolDoesNotUseAmmo = 0,
            kToolUsesAmmo = 1,
            kToolInvalidFilter = -1,
        };
        typedef SP::cSPUISpace_eSlotState_Scope::eSlotState eSlotState;
        static const eSlotState kSlotFilled = SP::cSPUISpace_eSlotState_Scope::kSlotFilled;
        static const eSlotState kSlotLockedTScore = SP::cSPUISpace_eSlotState_Scope::kSlotLockedTScore;
        static const eSlotState kSlotLockedSpecies = SP::cSPUISpace_eSlotState_Scope::kSlotLockedSpecies;
        static const eSlotState kSlotOpen = SP::cSPUISpace_eSlotState_Scope::kSlotOpen;
        enum eScrollDirection {
            kScrollRight = 0,
            kScrollLeft = 1,
            kScrollNone = 2,
        };
        enum eOutpostUpgradeStatus {
            kOutpostUpgradeNone = 0,
            kOutpostUpgradeWaitingForButtonPress = 1,
            kOutpostUpgradeWaitingForUFO = 2,
        };
        enum eEventStyle {
            kSource = 0,
            kTarget = 1,
            kReturn = 2,
        };
        typedef SP::cSPUISpace_cGlowInfo cGlowInfo;
        typedef SP::cSPUISpace_cFoodwebSlotInfo cFoodwebSlotInfo;
        typedef SP::cSPUISpace_cFlashData cFlashData;
        class cCargoButtonInfo
        {
        public:
            EA::AutoRefCount_EA__UTFWin__IWindow_ mCargoButton;  // 0x0
            EA::AutoRefCount_EA__UTFWin__IWindow_ mCargoBacking;  // 0x4
            EA::AutoRefCount_EA__UTFWin__IWindow_ mCargoImage;  // 0x8
            EA::AutoRefCount_EA__UTFWin__IWindow_ mCargoCount;  // 0xc
            EA::AutoRefCount_EA__UTFWin__IWindow_ mCheckMark;  // 0x10
            cCargoButtonInfo(const SP::cSPUISpace::cCargoButtonInfo *);
            cCargoButtonInfo();
            ~cCargoButtonInfo();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static const unsigned int kEnabledToolsGroupID;  // static const/member (value not captured)
        static const unsigned int kBuyableToolsGroupID;  // static const/member (value not captured)
        cSPUISpace(const SP::cSPUISpace *);
        cSPUISpace();
        virtual ~cSPUISpace();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        virtual bool8 HandleMessage(unsigned int, void *);
        void Init();
        void Shutdown();
        void OnContextDeactivate();
        bool8 DoFocusChange(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        void Update(int);
        void UpdateGlobal(int);
        void UpdateCargoSlots();
        void RefreshToolButtons();
        bool8 IsVisible();
        void HideAll();
        void ShowAll();
        void ShowForTutorial(SP::eTutorialUIControl);
        void ShowToolChargeBar();
        void UpdateToolChargeBar(float);
        void HideToolChargeBar();
        void ShowBakeTimeSplash();
        void HideBakeTimeSplash();
        bool8 OnMouseDown(float, float);
        cSPUICursorStrategy * GetCursorStrategy();
        void ToggleCockpit(bool8);
        void ToggleCommScreen(bool8);
        static EA::ResourceMan::Key GetDominantSpeciesThumbnailKey(SP::cPlanetRecord *);
        void ShowSavedGames();
        void HideSavedGames();
        void ToggleSpeedUI();
        void ToggleDebugUI();
        void RefreshActiveToolUI();
        void ClearSelectedToolButton();
        const SP::cSPSpaceInventoryItem * GetActiveCargoItem();
        bool8 IsPanelSelected(int);
        void ToggleTerraformScores(bool8);
        void SetTerraformScores(float, float, float, float, float);
        void DoButtonClick(unsigned int);
        EA::AutoRefCount_SP__cSpatialObject_ mpSelectedObject;  // 0x18
        void ShowCameraControls(bool8);
        void ShowMinimapAndSlots(bool8);
        void ToggleStarmapFilters(bool8);
        void UpdateStarMapFilters();
        cSPUIMinimapWin * GetMinimap();
        void ShowTowUI();
        void HideTowUI();
        void EnablePanelButtons();
        void DisablePanelButtons();
        EA::AutoRefCount_cSPUICursorAttachmentLayout_ mDebugBiomeAttachment;  // 0x1c
        EA::AutoRefCount_SP__cSPUIRolloverSpaceCity_ mSpaceCityRollover;  // 0x20
        SP::cString mNewPlantScanned;  // 0x24
        SP::cString mPlantAlreadyScanned;  // 0x40
        SP::cString mNewCreatureScanned;  // 0x5c
        SP::cString mCreatureAlreadyScanned;  // 0x78
        SP::cString mNewBuildingScanned;  // 0x94
        SP::cString mBuildingAlreadyScanned;  // 0xb0
        SP::cString mNewVehicleScanned;  // 0xcc
        SP::cString mVehicleAlreadyScanned;  // 0xe8
        SP::cString mNewUFOScanned;  // 0x104
        SP::cString mUFOAlreadyScanned;  // 0x120
        SP::cString mPieTurretRepair;  // 0x13c
        SP::cString mPieTurretSell;  // 0x158
        SP::cString mPieDemolish;  // 0x174
        SP::cString mPieBuildingSell;  // 0x190
        SP::cString mPieBuildingRepair;  // 0x1ac
        SP::cString mPieUFORepair;  // 0x1c8
        SP::cString mPieBuildingBuy;  // 0x1e4
        SP::cString mPieEditOutfit;  // 0x200
        SP::cString mPieEditUFO;  // 0x21c
        SP::cString mPieOutpostSell;  // 0x238
        void ShowUnlockedPart(const EA::ResourceMan::Key *);
        void ShowEncounteredCreature(const SP::cSpeciesProfile *);
        void ShowCreatureTooltip(EA::UTFWin::IWindow *, const EA::ResourceMan::Key *);
        bool8 mTransitionScreenOpen;  // 0x254
        void SetVisibilityForToolButtons(bool8);
        cSPUIRolloverCivRelationship * GetRelationshipRollover();
        void OpenNextToolTray();
        void FlashSlotsRow(int, int);
        void FlashWindow(unsigned int, bool8);
        void ShowBadgeUnlock(const EA::ResourceMan::Key *, const wchar_t *);
        void UpdateOutpostUpgrade();
        SP::cSPUISpace::eOutpostUpgradeStatus OutpostUpgradeStatus();
        void OnUnlockTool(SP::cSPSpaceToolData *);
        void OnAddCargo(SP::cSPSpaceInventoryItem *);
        cSPUIGlobalUI * mGlobalLayout;  // 0x258
        int GetToolsForPanelAndRow(eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ *, unsigned int);
        static const unsigned int kNoPanelID;  // static const/member (value not captured)
        void SwitchPanel(unsigned int, int);
        EA::AutoRefCount_SP__cSPUINewProgressBar_ mProgressBar;  // 0x25c
        void AddPosseUIForUFO(SP::cSPGameDataUFO *);
        void RemovePosseUIForUFO(SP::cSPGameDataUFO *);
        void ShowPosseUI();
        void HidePosseUI();
        void SetMasterBadgeUpgradeVisibility(bool8);
    protected:
        void ToggleSlotsUI();
        void ToggleMinimapUI();
        void ToggleToolUI();
        void UpdateToolButtonsEnabledState();
        unsigned int mCurrentCargoGUID;  // 0x260
        void CreateCargoButton(SP::cSPUISpace::cCargoButtonInfo *, int);
        void ScrollToolSlider(unsigned int, SP::cSPUISpace::eScrollDirection);
        void UpdateToolScrolling(unsigned int);
        void HideStarPlanet(cSPUILayout *, int);
        bool8 DisplayStarPlanet(cSPUILayout *, int, SP::cPlanetRecord *);
        void DisplaySpaceMission(EA::UTFWin::IWindow *, int, SP::cSPMission *, SP::cSPUISpace::eEventStyle);
        EA::AutoRefCount_cSPUILayout_ mEventRolloverLayout;  // 0x264
        EA::AutoRefCount_cSPUILayout_ mStarTooltipLayout;  // 0x268
        EA::AutoRefCount_cSPUILayout_ mPlanetTooltipLayout;  // 0x26c
        void UpdateActivePlanetInfo();
        void UpdateTravelLine(SP::cStarRecord *);
        void UpdateStarRollover(EA::COM::IUnknown32 *);
        EA::UTFWin::IWindow * UpdateMissionRollover(SP::cStarRecord *, SP::cPlanet *, float, float);
        void UpdateTerraformingSlots();
        void UpdateTerraformingBullseye();
        void UpdatePlanetRollover(SP::cPlanet *);
        void UpdatePtolemaicRollover();
        void UpdateCommButtons(int);
        void EnableCommButton(unsigned int);
        void DisableCommButton();
        void PulseCommButton(unsigned int, unsigned int);
        void SetToolTip(EA::UTFWin::IWindow *, const wchar_t *, const wchar_t *, unsigned int, const EA::ResourceMan::Key *);
        void SetToolTipForItem(EA::UTFWin::IWindow *, const SP::cSPSpaceInventoryItem *);
        void HideToolTip();
        void UpdateActiveToolCursor();
        EA::UTFWinControls::IWinButton * CreateToolButton(EA::ResourceMan::Key);
        void CreateToolButtons(unsigned int, int);
        void UpdateArrowsFromPageCounts(int, int);
        bool8 SetPanelVisibility(unsigned int, bool8);
        bool8 CreateImageWindow(const EA::ResourceMan::Key *, EA::AutoRefCount_EA__UTFWin__IWindow_ *);
        void SetWindowVisible(int, bool8);
        const SP::cSPSpaceInventoryItem * GetCargoHoldFromButtonID(unsigned int);
        void OnStarmapFilterRollover();
        void OnStarmapFilterHover();
        void OnStarmapFilterClick();
        void UpdateStarMapFilterTip(bool8, EA::UTFWin::IWindow *);
        void DebugDrawMissions();
        void AddCursors();
        void RemoveCursors();
        void ShowTimeline();
        void UpdateFlashingWindows(unsigned int);
        void UpdateBadgeReveal(unsigned int);
        void UpgradeOutpost();
        void UpdateOutpostUpgradeHint(unsigned int);
        void UpdatePosseUI();
    private:
        void SetButtonActive(unsigned int);
        void SetTool(const SP::cSPSpaceToolData *);
        void UpdateFoodwebSlotUI(unsigned int, bool8, const EA::ResourceMan::Key *, bool8, bool8);
        bool8 ToggleSelectedButton(unsigned int, EA::AutoRefCount_EA__UTFWinControls__IWinButton_ *);
        void UpdateCompleteometer();
        int UpdateCaptureBarsVisibility(SP::cPlanetRecord *);
        int UpdateCaptureBarsVisibility(SP::cStarRecord *);
        void UpdateCaptureBars(SP::cPlanetRecord *, cSPVector2, bool8);
        void UpdateCaptureBars(SP::cStarRecord *, cSPVector2, bool8);
        eastl::vector_EA__AutoRefCount_EA__UTFWin__IWindow__eastl__sp_vector_allocator_ mActiveToolButtons;  // 0x270
        EA::AutoRefCount_SP__cSPPlayerInventory_ mPlayerInventory;  // 0x280
        int mSelectedPanelID;  // 0x284
        int mSelectedCargoSlotID;  // 0x288
        int mSelectedPanelPage;  // 0x28c
        unsigned int mSelectedTool;  // 0x290
        unsigned int mCurrentTextGUID;  // 0x294
        unsigned int mRollOverEffect;  // 0x298
        unsigned int mpRollOverPlanet;  // 0x29c
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mStarRollover;  // 0x2a0
        eastl::vector_EA__AutoRefCount_EA__Swarm__cIVisualEffect__eastl__sp_vector_allocator_ mSavedGameEffectVector;  // 0x2a4
        EA::AutoRefCount_cSPUIMinimapWin_ mpMiniMapWin;  // 0x2b4
        SP::cGonzagoTimer mToolTipTimer;  // 0x2b8
        unsigned int mToolTipBlindData;  // 0x2d8
        unsigned int mTimeUntilToolTipShow;  // 0x2dc
        unsigned int mTimeUntilToolTipThumbShow;  // 0x2e0
        unsigned int mElapsedCommFlashTimeMS;  // 0x2e4
        int mCommBlinkCount;  // 0x2e8
        int mMaxCommBlinkCount;  // 0x2ec
        unsigned int mElapsedDeleteButtonShowTimeMS;  // 0x2f0
        bool8 mDeleteButtonHasFocus;  // 0x2f4
        SP::cString mLocked;  // 0x2f8
        SP::cString mOpenSlotSmallPlant;  // 0x314
        SP::cString mOpenSlotMediumPlant;  // 0x330
        SP::cString mOpenSlotLargePlant;  // 0x34c
        SP::cString mOpenSlotHerbivore;  // 0x368
        SP::cString mOpenSlotCarnivore;  // 0x384
        SP::cString mAddPlants;  // 0x3a0
        SP::cString mAddAnimals;  // 0x3bc
        SP::cString mImproveTScore;  // 0x3d8
        SP::cString mDominantSpecies;  // 0x3f4
        SP::cString mPlanetSpice;  // 0x410
        SP::cString mTravelCost;  // 0x42c
        SP::cString mTravelDistance;  // 0x448
        SP::cString mEmpireMoney;  // 0x464
        SP::cString mToolUseCost;  // 0x480
        SP::cString mSourcePlanet;  // 0x49c
        SP::cString mSentient;  // 0x4b8
        SP::cString mAnimalType;  // 0x4d4
        SP::cString mPlantType;  // 0x4f0
        SP::cString mUnscanned;  // 0x50c
        SP::cString mTechLevel;  // 0x528
        SP::cString mTerraformScore;  // 0x544
        eastl::vector_SP__cString_eastl__sp_vector_allocator_ mToolTipMapping;  // 0x560
        eastl::vector_SP__cString_eastl__sp_vector_allocator_ mStarMapFilterMapping;  // 0x570
        void StartGlow(unsigned int);
        void StopGlow(unsigned int);
        void UpdateGlow(unsigned int);
        unsigned int mMasterGlowTimeMS;  // 0x580
        eastl::map_unsigned_int_SP__cSPUISpace__cGlowInfo_eastl__less_unsigned_int__eastl__allocator_ mGlowInfoList;  // 0x584
        eastl::vector_SP__cSPUISpace__cFoodwebSlotInfo_eastl__sp_vector_allocator_ mFoodwebInfo;  // 0x5a0
        void InitFoodwebInfo();
        SP::cSPUISpace::cFoodwebSlotInfo * GetFoodwebSlotFromIconWindow(unsigned int);
        SP::cSPUISpace::cFoodwebSlotInfo * GetFoodwebSlotFromButton(unsigned int);
        SP::cUnlockedCardUI * mpUnlockedCardUI;  // 0x5b0
        void UpdateUnlocks(unsigned int);
        cSPUIAnimator * mpAnimator;  // 0x5b4
        EA::Messaging::AutoHandler mAutoHandler;  // 0x5b8
        EA::AutoRefCount_EA__UTFWin__Image_ mpImageIdDial;  // 0x5cc
        EA::AutoRefCount_SP__cPlanet_ mRolloverPlanet;  // 0x5d0
        EA::AutoRefCount_EA__COM__IUnknown32_ mRolloverStarObject;  // 0x5d4
        EA::AutoRefCount_EA__UTFWin__IWindow_ mPlanetRolloverFrame;  // 0x5d8
        EA::AutoRefCount_EA__UTFWin__IWindow_ mStarRolloverFrame;  // 0x5dc
        EA::AutoRefCount_EA__UTFWin__IWindow_ mMissionRolloverRoot;  // 0x5e0
        EA::AutoRefCount_EA__UTFWin__IWindow_ mStarRolloverRoot;  // 0x5e4
        EA::AutoRefCount_EA__UTFWin__IWindow_ mPlanetRolloverRoot;  // 0x5e8
        EA::AutoRefCount_cSPUIRolloverCivRelationship_ mpRelationshipRollover;  // 0x5ec
        EA::AutoRefCount_SP__cSPUILoyaltyMeter_ mStarEconCaptureBar;  // 0x5f0
        EA::AutoRefCount_SP__cSPUILoyaltyMeter_ mStarMilitaryCaptureBar;  // 0x5f4
        EA::AutoRefCount_SP__cSPUILoyaltyMeter_ mPlanetMilitaryCaptureBar;  // 0x5f8
        eastl::vector_SP__cSPUISpace__cFlashData_eastl__sp_vector_allocator_ mFlashingWindows;  // 0x5fc
        unsigned int mBadgeRevealElapsedTime;  // 0x60c
        SP::cSPUISpace::eOutpostUpgradeStatus mOutpostUpgradeStatus;  // 0x610
        unsigned int mSetiTechRolloverSoundID;  // 0x614
        unsigned int mSetiRareRolloverSoundID;  // 0x618
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mpSetiEffect;  // 0x61c
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mpSetiRareEffect;  // 0x620
        void ManageSeti(SP::cStarRecord *, int *);
        void KillSetiEffects();
        void SetSetiUIWidgets(bool8, bool8, int *);
        EA::AutoRefCount_cSPUIPosse_ mpPosseUI;  // 0x624
        bool8 mbSelectedToolShowsSlots;  // 0x628
        bool8 mbUserHidToolUI;  // 0x629
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cSPUISpace) == 0x630, "SP::cSPUISpace size mismatch vs pre-release PDB");
}
