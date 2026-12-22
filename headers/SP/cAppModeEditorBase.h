#pragma once
#include "cSPColorRGBA.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "EA/Messaging/AutoHandler.h"
#include "EA/ResourceMan/Key.h"
#include "SP/Editor/eEditorConfig.h"
#include "SP/cEditorUIState.h"
#include "SP/cLocalInputState.h"
namespace SP { namespace Editor { class cEditorResultData; }}
namespace SP { class cCreatureCameraBase; }
namespace SP { class cEditorCameraController; }
namespace SP { class cEditorResource; }
namespace SP { class cILayer; }
namespace SP { class cIModelWorld; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cMWModel; }
namespace SP { class cRenderStats; }
namespace SP { class cSPEditorAnimatedCreatureManager; }
namespace SP { class cSPEditorAnimatedEventInfo; }
namespace SP { class cSPEditorComplexityMeter; }
namespace SP { class cSPEditorModel; }
namespace SP { class cSPEditorNaming; }
namespace SP { class cSPEditorPhysicsWorld; }
namespace SP { class cSPEditorSkinManager; }
namespace SP { class cSPEditorSkinPart; }
namespace SP { class cSPPalette; }
namespace SP { class cSPPaletteItem; }
namespace SP { class cSPPlayMode; }
namespace SP { class cTelemetryItem; }
namespace SP { class cTextureInstance; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
namespace eastl { class bitset_32_; }
namespace eastl { class vector_SP__cAppModeEditorBase__cAnimatedBaby_eastl__sp_vector_allocator_; }
#include "EA/Messaging/IHandlerRC.h"
#include "SP/cIAppMode.h"
#include "SP/cILayer.h"
#include "SP/cISPEditorNameProvider.h"
#include "EA/AutoRefCount_EA__Swarm__cIEffectsWorld_.h"
#include "EA/AutoRefCount_EA__UTFWinTools__RWTextureFactory_.h"
#include "EA/AutoRefCount_SP__Editor__cEditorLaunchData_.h"
#include "EA/AutoRefCount_SP__Editor__cEditorResultData_.h"
#include "EA/AutoRefCount_SP__cEditorResource_.h"
#include "EA/AutoRefCount_SP__cILightingWorld_.h"
#include "EA/AutoRefCount_SP__cIModelWorld_.h"
#include "EA/AutoRefCount_SP__cMWModel_.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/AutoRefCount_SP__cSPEditorAnimatedCreatureManager_.h"
#include "EA/AutoRefCount_SP__cSPEditorAnimatedEventInfo_.h"
#include "EA/AutoRefCount_SP__cSPEditorAppEconomy_.h"
#include "EA/AutoRefCount_SP__cSPEditorBlock_.h"
#include "EA/AutoRefCount_SP__cSPEditorBudget_.h"
#include "EA/AutoRefCount_SP__cSPEditorComplexityMeter_.h"
#include "EA/AutoRefCount_SP__cSPEditorDevUI_.h"
#include "EA/AutoRefCount_SP__cSPEditorHandle_.h"
#include "EA/AutoRefCount_SP__cSPEditorManipulationObject_.h"
#include "EA/AutoRefCount_SP__cSPEditorModel_.h"
#include "EA/AutoRefCount_SP__cSPEditorNaming_.h"
#include "EA/AutoRefCount_SP__cSPEditorPaintTheme_.h"
#include "EA/AutoRefCount_SP__cSPEditorPhysicsWorld_.h"
#include "EA/AutoRefCount_SP__cSPEditorResourceFactory_.h"
#include "EA/AutoRefCount_SP__cSPEditorSellBackDetachedRollover_.h"
#include "EA/AutoRefCount_SP__cSPEditorSellBackRollover_.h"
#include "EA/AutoRefCount_SP__cSPEditorSkinManager_.h"
#include "EA/AutoRefCount_SP__cSPEditorSpine_.h"
#include "EA/AutoRefCount_SP__cSPEditorUI_.h"
#include "EA/AutoRefCount_SP__cSPPaletteUI_.h"
#include "EA/AutoRefCount_SP__cSPPalette_.h"
#include "EA/AutoRefCount_SP__cSPPlayMode_.h"
#include "EA/AutoRefCount_SP__cSPVerbTrayCollection_.h"
#include "EA/AutoRefCount_SP__cShadowWorld_.h"
#include "EA/AutoRefCount_SP__cTextureInstance_.h"
#include "EA/AutoRefCount_SP__cTexturePreload_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/bitset_128_.h"
#include "eastl/bitset_32_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/map_unsigned_int_bool_eastl__less_unsigned_int__eastl__allocator_.h"
#include "eastl/map_unsigned_int_enum_SP__Editor__eEditorConfig_eastl__less_unsigned_int__eastl__allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cEditorResource__eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cSPEditorBlock___eastl__sp_vector_allocator_.h"
#include "eastl/vector_bool_eastl__sp_vector_allocator_.h"
#include "eastl/vector_enum_EA__COM__InterfaceId_eastl__sp_vector_allocator_.h"
#include "eastl/vector_enum_SP__eModelType_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x34b27, size=0x458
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
    namespace Editor {
        enum eEditorConfig;
    }
}
namespace SP {
    class cEditorUIState;
}
namespace SP {
    class cIApp;
}
namespace SP {
    class cLocalInputState;
}
namespace SP {
    class cSPEditorBlock;
}
namespace SP {
    class cSPEditorHandle;
}
namespace SP {
    class cShaderDataShadowMapInfo;
}
namespace SP {
    class cViewer;
}
class cSPVector3;

#include "SP/cAppModeEditorBase_cEditorTransition_eTransitionState.h"
#include "cIHintProcessor.h"
#include "SP/cAppModeEditorBase_eEditorMode.h"
#include "SP/cAppModeEditorBase_cSPEditorLocalState.h"
    #include "EA/AutoRefCount_SP__cAppModeEditorBase__cSPEditorLocalState_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cAppModeEditorBase__cSPEditorLocalState__eastl__sp_vector_allocator_.h"
#include "SP/cAppModeEditorBase_cAnimatedBaby.h"
#include "eastl/vector_SP__cAppModeEditorBase__cAnimatedBaby_eastl__sp_vector_allocator_.h"
namespace SP {
class cAppModeEditorBase : public SP::cIAppMode, public SP::cILayer, public cIHintProcessor, public SP::cISPEditorNameProvider, public EA::Messaging::IHandlerRC, public EA::RefCountVTemplate_int_
    {
    public:
        enum eSaveType {
            kSaveToDisk = 0,
            kSaveExportMayaAndBlocks = 1,
            kSaveExportZPR = 2,
        };
        enum eSaveState {
            kSaveNotInProgress = 0,
            kSaveInitialize = 1,
            kSaveWaitingOnPaint = 2,
            kSaveWaitingOnPNGPreview = 3,
            kSaveWaitingOnPNGThumb = 4,
            kSaveIsDone = 5,
            kSavePaused = 6,
            kSaveAbortByQuit = 7,
        };
        enum ePlayModePanel {
            kPanelAction = 0,
            kPanelDance = 1,
            kPanelPose = 2,
            kPanelEmotion = 3,
            kPanelBackground = 4,
        };
        enum ePlayModeButtons {
            kButton0 = 0,
            kButton1 = 1,
            kButton2 = 2,
            kButton3 = 3,
            kButton4 = 4,
            kButton5 = 5,
        };
        enum eEditorSaveability {
            kEditorOkToSave = 0,
            kEditorWarnOnSave = 1,
            kEditorCanNotSave = 2,
            kEditorNoNeedToSaveValid = 3,
            kEditorNoNeedToSaveInvalid = 4,
        };
        enum eEditorRenderQuality {
            kRenderLow = 0,
            kRenderMed = 1,
            kRenderHigh = 2,
        };
        enum eEditorModifierMode {
            kDefault = 0,
            kPaintByNumbers = 1,
            kPaintAllRegions = 2,
            kPaintLikeBlocks = 4,
            kPaintAllBlocks = 8,
            kPaintEyeDropper = 16,
            kPaintTakeColor = 32,
            kPaintTakeTexture = 64,
            kExpertMode = 128,
        };
        typedef SP::cAppModeEditorBase_eEditorMode eEditorMode;
        static const eEditorMode kEditorModeParts = SP::kEditorModeParts;
        static const eEditorMode kEditorModePaint = SP::kEditorModePaint;
        static const eEditorMode kEditorModePlay = SP::kEditorModePlay;
        enum eEditorLoginPostAction {
            kEditorPublish = 0,
            kEditorSendPhoto = 1,
        };
        enum eEditorEyeDropperMode {
            kColorAndTexture = 0,
            kColorOnly = 1,
            kTextureOnly = 2,
        };
        enum eEditorExitType {
            kEditorSave = 0,
            kEditorCancel = 1,
        };
        enum eEditorControlModifierMode {
            kAllBlocks = 0,
            kLikeBlocks = 1,
        };
        enum eEditorActionAfterSave {
            kNoAction = 0,
            kLoadShopper = 1,
            kLoadSporeStore = 2,
            kNewCreature = 3,
            kPublish = 4,
            kReturnToCaller = 5,
        };
        enum eEditorAction {
            kEditorBlockPurchased = 0,
            kEditorBlockSold = 1,
            kEditorBlockScaled = 2,
            kEditorBlockMorphed = 3,
            kEditorBlockCloned = 4,
            kEditorEnteredPaint = 5,
            kEditorEnteredPlay = 6,
            kEditorCameraMoved = 7,
            kEditorTorsoMoved = 8,
            kEditorSpineStretched = 9,
            kEditorSpineMoved = 10,
            kEditorUndoUsed = 11,
            kEditorModelPainted = 12,
            kEditorShiftZoomed = 13,
            kEditorExpertHandlesUsed = 14,
            kEditorXYLiftUsed = 15,
            kEditorZLiftUsed = 16,
            kEditorEntireVehicleMoved = 17,
            kEditorLimbsToLimbs = 18,
            kEditorPaintAllBlocksUsed = 19,
            kEditorPaintLikeBlocksUsed = 20,
            kEditorEyedropperUsed = 21,
            kEditorEyedropperColorOnlyUsed = 22,
            kEditorEyedropperTextureOnlyUsed = 23,
            kEditorEyedropperColorAndTextureUsed = 24,
            kEditorPlayModeCreatureWalked = 25,
            kEditorPlayModeTrayOpened = 26,
            kEditorPlayModeAnimationPerformed = 27,
            kEditorPlayModeCameraMoved = 28,
            kEditorPlayModeCameraZoomed = 29,
            kEditorPlayModePictureTaken = 30,
            kEditorPlayModePictureViewed = 31,
            kEditorPlayModePictureMailed = 32,
            kEditorPlayModeMovieMade = 33,
            kEditorActionsMax = 34,
        };
        enum eAnimatedCreatureType {
            kAnimatedCreatureMain = 0,
            kAnimatedCreatureBaby = 1,
            kAnimatedCreatureThumbnail = 2,
        };
        class cSPEditorPickHitInfo
        {
        public:
            SP::cSPEditorBlock * mBlock;  // 0x0
            SP::cMWModel * mHandle;  // 0x4
            cSPVector3 mHitPoint;  // 0x8
            bool8 mPickedSkin;  // 0x14
            int mRegion;  // 0x18
            cSPEditorPickHitInfo(const SP::cAppModeEditorBase::cSPEditorPickHitInfo *);
            cSPEditorPickHitInfo();
        };
        typedef SP::cAppModeEditorBase_cSPEditorLocalState cSPEditorLocalState;
        class cEditorTransition
        {
        public:
            bool8 mHideUI;  // 0x0
            bool8 mCenterCamera;  // 0x1
            unsigned int mAnimation;  // 0x4
            SP::cAppModeEditorBase_cEditorTransition_eTransitionState mAnimationState;  // 0x8
            unsigned int mEffect;  // 0xc
            SP::cAppModeEditorBase_cEditorTransition_eTransitionState mEffectState;  // 0x10
            SP::cAppModeEditorBase_cEditorTransition_eTransitionState mSaveState;  // 0x14
            SP::cAppModeEditorBase_cEditorTransition_eTransitionState mTransitionState;  // 0x18
            cEditorTransition();
        };
        typedef SP::cAppModeEditorBase_cAnimatedBaby cAnimatedBaby;
        static const unsigned int kMessageActionOccured;  // static const/member (value not captured)
        static const unsigned int kSpacebarJumpAnim;  // static const/member (value not captured)
        cAppModeEditorBase(const SP::cAppModeEditorBase *);
        cAppModeEditorBase();
        virtual ~cAppModeEditorBase();
        virtual bool8 PreInit();
        virtual bool8 Init(SP::cIApp *);
        virtual bool8 Shutdown();
        virtual int AddRef();
        virtual int Release();
        void CaptureGIF(unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *);
        virtual void DrawLayer(unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *);
        virtual SP::cILayer * AsLayer();
        virtual bool8 HandleMessage(unsigned int, void *);
        bool8 HandlePaletteItemTriggerMessage(const SP::cSPPaletteItem *, unsigned int);
        bool8 LoadPaletteBlockIntoWorld(const EA::ResourceMan::Key *, SP::cSPEditorBlock * *, float, float, bool8);
        void RegisterGameCommandMessages();
        bool8 IsGameCommandMessage(unsigned int);
        bool8 HandleGameCommandMessage(unsigned int, void *);
        void UnregisterGameCommandMessages();
        SP::cTelemetryItem * Telemetry_AddGeneric(unsigned int);
        void Telemetry_AddPaletteItemTrigger(const SP::cSPPaletteItem *);
        void Telemetry_AddPlayModeAnimation(SP::cAppModeEditorBase::ePlayModePanel, SP::cAppModeEditorBase::ePlayModeButtons);
        void Telemetry_AddPlayModeBG(unsigned int);
        void Telemetry_Flush();
        void PreloadResources(SP::Editor::eEditorConfig);
        void UnloadResources();
        virtual bool8 Activate();
        virtual void Deactivate();
        virtual void OnFocusChange(bool8);
        virtual bool8 OnKeyDown(unsigned int, unsigned int);
        virtual bool8 OnKeyUp(unsigned int, unsigned int);
        virtual bool8 OnMouseDown(unsigned int, float, float, unsigned int);
        virtual bool8 OnMouseUp(unsigned int, float, float, unsigned int);
        virtual bool8 OnMouseMove(float, float, unsigned int);
        virtual bool8 OnMouseWheel(int, float, float, unsigned int, bool8);
        virtual bool8 OnMouseWheel(int, float, float, unsigned int);
        virtual void HandleSimulationUpdate(float, float);
        bool8 LoadModel(const EA::ResourceMan::Key *, eastl::bitset_128_, bool8);
        bool8 LoadModel(const wchar_t *, eastl::bitset_128_);
        void LoadModelInternal(SP::cSPEditorModel *);
        void SaveModel(const EA::ResourceMan::Key *, SP::cAppModeEditorBase::eSaveType);
        void NewModel(bool8);
        void Undo(bool8, bool8);
        void Redo();
        void Cancel();
        void Save(bool8, SP::cAppModeEditorBase::eEditorActionAfterSave);
        void SaveMetadata();
        void ClipUndoList();
        void AddModelToUndoList(SP::cAppModeEditorBase::cSPEditorLocalState *);
        void InitializeUndoList();
        void ExitEditor(SP::cAppModeEditorBase::eEditorExitType, SP::cAppModeEditorBase::eEditorActionAfterSave, bool8);
        void RestartEffects(SP::cAppModeEditorBase::eEditorMode);
        bool8 SetMode(SP::cAppModeEditorBase::eEditorMode, bool8);
        void SetHairMode(bool8);
        bool8 ScaleBlock(SP::cSPEditorBlock *, SP::cSPEditorHandle *, int);
        bool8 GetEditorName(eastl::basic_string_wchar_t_eastl__allocator_ *);
        bool8 GetDefaultModelName(eastl::basic_string_wchar_t_eastl__allocator_ *);
        const wchar_t * GetExtension(unsigned int);
        unsigned int GetResourceType();
        unsigned int GetResourceGroup();
        SP::cSPEditorModel * GetEditorModel();
        SP::cSPEditorSkinPart * GetCreatureSkin(SP::cSPEditorSkinManager *);
        void ShowTutorial();
        void ShowCSABrowser();
        SP::cEditorCameraController * GetCameraController();
        SP::cIModelWorld * GetModelWorld();
        SP::cIModelWorld * GetBackgroundModelWorld();
        SP::cAppModeEditorBase::eEditorMode GetEditorMode();
        SP::cSPEditorAnimatedCreatureManager * GetAnimCreatureManager();
        SP::cSPEditorPhysicsWorld * GetPhysicsWorld();
        SP::cSPPalette * GetActivePaletteData();
        SP::cSPEditorNaming * GetNaming();
        SP::cSPEditorComplexityMeter * GetComplexityMeter();
        float UpdateCurrentComplexityPercent();
        void PurchaseBlock(SP::cSPEditorBlock *);
        void InitBrain(int);
        unsigned int GetBrainLevel();
        void SetShadowModelWorld();
        void PlayAnimationOnAnimatedCreature(unsigned int);
        void PlayAnimationOnAnimatedCreature(const wchar_t *);
        void DestroyAnimatedCreature(SP::cAppModeEditorBase::eAnimatedCreatureType, bool8, unsigned int);
        bool8 CreateAnimatedCreature(SP::cAppModeEditorBase::eAnimatedCreatureType);
        void UpdateBabyCreatures(unsigned int);
        void SendButtonEventToBabies(unsigned int, unsigned int, float, float);
        bool8 IsEventForBaby(unsigned int);
        void SetAnimCaptureOn();
        void ExportPaintTheme(const wchar_t *);
        SP::Editor::eEditorConfig GetCurrentConfig();
        unsigned int GetSporepediaConfigID();
        unsigned int GetSporepediaCanSwitchConfigID();
        void ShowCursor();
        void SetUIEnabled(bool8);
        void SwitchToEditorCamera();
        void SwitchToPlayModeCamera();
        SP::cCreatureCameraBase * GetPlayModeCamera();
        SP::cMWModel * GetPlayModeBackgroundModel();
        SP::cSPPlayMode * GetPlayMode();
        int ScoreCreatureForZCorp();
        void DisableAnimIK();
        void EnableAnimIK();
        unsigned int GetAnimatingCreatureID();
        eastl::vector_SP__cAppModeEditorBase__cAnimatedBaby_eastl__sp_vector_allocator_ * GetAnimatedBabies();
        void SetCurrentRenderGroups(const eastl::bitset_32_ *, const eastl::bitset_32_ *, const eastl::bitset_32_ *);
        void ResetSerializedData();
        bool8 Write(SP::cIObjectDatabaseOStream *);
        bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerListcAppModeEditorBase_LoadSave[0];  // static const/member (value not captured)
        void WriteEditorInfo();
        void ReadEditorInfo();
        void UpdateModelValidity(SP::cEditorResource *, const wchar_t *, bool8);
        eastl::bitset_128_ CalculateModelValidity(SP::cEditorResource *, const wchar_t *, bool8);
        void FixModel();
        void RemoveNullBlocks();
        eastl::bitset_128_ GetModelValidity();
        eastl::bitset_128_ GetValidityBlockingLevel();
        eastl::bitset_128_ GetValidityWarningLevel();
        bool8 ShouldShowDevUIButton();
        SP::cAppModeEditorBase::eEditorSaveability GetEditorSaveability();
        bool8 CanSwitchEditor();
        bool8 ModelRequiresSwitchForModel(SP::cEditorResource *);
        void ExplainBadLoad(eastl::bitset_128_, eastl::bitset_128_);
        static SP::cAppModeEditorBase * Instance();
        void SetOnKeyDown(unsigned int, unsigned int);
        void SetOnKeyUp(unsigned int, unsigned int);
        void SetKeyState(unsigned int, bool8);
        void ExecuteDNACheat(int);
    protected:
        void SetLocalState(SP::cAppModeEditorBase::cSPEditorLocalState *);
        void GetLocalState(SP::cAppModeEditorBase::cSPEditorLocalState *);
        void PrepareAppForNewModel(SP::cSPEditorModel *);
        void SetSelectedBlock(SP::cSPEditorBlock *, bool8);
        void SetRolloverBlock(SP::cSPEditorBlock *, int);
        void SetRolloverHandle(SP::cSPEditorHandle *, bool8);
        bool8 IsMousedOverModel(float, float);
        SP::cSPEditorBlock * GetSelectedBlock();
        void ContinueSaveInProgress();
        void EndSave();
        void PlayEditorExitEffect(unsigned int);
        void SendAppSwitchMessage(SP::Editor::cEditorResultData *);
        SP::cAppModeEditorBase::cSPEditorPickHitInfo Pick(float, float, bool8);
        void CheckRolloverVariables();
        bool8 IsManipulatorEnabled(EA::COM::InterfaceId);
        void SetCurrentConfig(SP::Editor::eEditorConfig, EA::ResourceMan::Key);
        bool8 IsLaunchedByApp();
        void SetDefaultModelName();
        void HandleFileDrop(const wchar_t *);
        bool8 HandleAnimatedEvent(SP::cSPEditorAnimatedEventInfo *);
        bool8 OnMouseMoveUpdate(float, float, unsigned int, unsigned int);
        void UpdateIdleAnimations(float, float, unsigned int);
        void SetModeModifiers();
        void SetCursorBasedOnModeModifiers();
        void SetToBeSelected(SP::cSPEditorBlock *, bool8);
        void ResetIdleTime();
        bool8 UsingAnimatedCreature();
        void HideAnimatingCreature();
        void ToggleAnimatedCreatureVisible(bool8);
        void UpdateAnimatedCreature();
        void UpdateRenderSettings();
        void SetSoundBlockAdded(SP::cSPEditorBlock *);
        void SetSoundBlockRemoved(SP::cSPEditorBlock *);
        void SetSoundModelSizeChange();
        void SetSoundModelBlockCountChange();
        void UpdateEditorExitState();
        void SetTorsoIsSelected(bool8);
        void SetTorsoIsRollover(bool8);
        bool8 IsTorsoSelected();
        bool8 IsTorsoRollover();
        void AddTorsoToEffectsMask(const cSPColorRGBA);
        void RemoveTorsoFromEffectsMask();
        void SetPaintRollover();
        void RunSkinPaintOnEditorModel(bool8, SP::cSPEditorModel *);
        void RestartMouseScaling(float, float);
        void StartMouseScaling(float, float, SP::cSPEditorBlock *, SP::cSPEditorHandle *);
        void UpdateMouseScaling(float, float, float);
        void StopMouseScaling();
        bool8 HasStartupModel();
        EA::ResourceMan::Key GetNextStartupModel();
        EA::ResourceMan::Key GetRandomStartupModel();
        bool8 CanSaveOver();
        bool8 IsEditingNew();
        bool8 HasBeenPainted();
        bool8 IsEditorDirty();
        bool8 HasNameChanged();
        void SetControlModifierMode(SP::cAppModeEditorBase::eEditorControlModifierMode);
        void SetEyeDropperMode(SP::cAppModeEditorBase::eEditorEyeDropperMode);
        void SetExpertMode(bool8);
        void SetOriginalName(const wchar_t *);
        void SetOriginalTag(const wchar_t *);
        void SendPollinateMessage(const EA::ResourceMan::Key *, const wchar_t *, const EA::ResourceMan::Key *);
        void SetupThumbnailModelWorld(SP::cIModelWorld *, bool8);
        void CaptureThumbnail(SP::cSPEditorModel *, SP::cIModelWorld *, unsigned int, unsigned int, unsigned int, SP::cTextureInstance *);
        void CaptureThumbnailPalettes(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
        void HandleRequestedPostSaveAction();
        void UpdateModelSounds(unsigned int);
        void ResetEconomy();
        SP::cSPEditorBlock * GetCloningBlock();
        void UpdateSpineVertebra(unsigned int);
        void OnAnimatedCreatureShown();
        void OnAnimatedCreatureHidden();
        void HideUI();
        void SetActionStatus(SP::cAppModeEditorBase::eEditorAction, bool8);
        virtual void SetName(const wchar_t *);
        virtual const wchar_t * GetName();
        virtual void SetDescription(const wchar_t *);
        virtual const wchar_t * GetDescription();
        virtual bool8 TestCondition(unsigned int);
        bool8 CanAcceptESCorENTER(bool8);
        void CaptureBlockingUIforManipulation();
        bool8 IsModalWindowActiveNotAssetBrowser();
        SP::cIApp * mApp;  // 0x1c
        EA::AutoRefCount_SP__cPropertyList_ mCurrentConfigProperties;  // 0x20
        float mX;  // 0x24
        float mY;  // 0x28
        unsigned int mModifiers;  // 0x2c
        unsigned int mCurrentMouseDown;  // 0x30
        bool8 mMouseMoved;  // 0x34
        unsigned int mModeModifiers;  // 0x38
        SP::cAppModeEditorBase::eEditorControlModifierMode mControlModifierMode;  // 0x3c
        SP::cAppModeEditorBase::eEditorEyeDropperMode mEyeDropperModiferMode;  // 0x40
        eastl::bitset_128_ mModelValidity;  // 0x44
        eastl::bitset_128_ mModelSaveValidity;  // 0x54
        float mIdleTime;  // 0x64
        float mIdleTarget;  // 0x68
        float mSwapToModelTime;  // 0x6c
        EA::AutoRefCount_SP__cSPEditorUI_ mUI;  // 0x70
        EA::AutoRefCount_SP__cSPPlayMode_ mPlayMode;  // 0x74
        EA::AutoRefCount_SP__cSPEditorDevUI_ mDevUI;  // 0x78
        EA::AutoRefCount_SP__cILightingWorld_ mLightingWorld;  // 0x7c
        EA::AutoRefCount_SP__cIModelWorld_ mModelWorld;  // 0x80
        EA::AutoRefCount_SP__cIModelWorld_ mSaveModelWorld;  // 0x84
        EA::AutoRefCount_SP__cIModelWorld_ mBackgroundModelWorld;  // 0x88
        EA::AutoRefCount_SP__cSPEditorPhysicsWorld_ mPhysicsWorld;  // 0x8c
        EA::AutoRefCount_EA__Swarm__cIEffectsWorld_ mEffectsWorld;  // 0x90
        EA::AutoRefCount_SP__cSPEditorModel_ mEditorModel;  // 0x94
        EA::AutoRefCount_SP__cSPEditorModel_ mEditorSaveModel;  // 0x98
        EA::AutoRefCount_SP__cMWModel_ mPedastalModel;  // 0x9c
        EA::AutoRefCount_SP__cMWModel_ mTestEnvironmentModel;  // 0xa0
        EA::AutoRefCount_SP__cMWModel_ mBackgroundModel;  // 0xa4
        EA::AutoRefCount_SP__cMWModel_ mPlayModeBackgroundModel;  // 0xa8
        eastl::basic_string_wchar_t_eastl__allocator_ mOriginalTag;  // 0xac
        int mMouseDownPosition[2];  // 0xbc  (was [8] in PDB dump: dim was bytes, sizeof(int)=4)
        float mRolloverTime;  // 0xc4
        EA::AutoRefCount_SP__cSPEditorBlock_ mRolloverBlock;  // 0xc8
        EA::AutoRefCount_SP__cSPEditorBlock_ mManipulatedBlock;  // 0xcc
        EA::AutoRefCount_SP__cSPEditorBlock_ mSelectedBlock;  // 0xd0
        EA::AutoRefCount_SP__cSPEditorBlock_ mPreviousSelectedBlock;  // 0xd4
        EA::AutoRefCount_SP__cSPEditorBlock_ mToBeSelectedBlock;  // 0xd8
        bool8 mToBeSelectedTorso;  // 0xdc
        EA::AutoRefCount_SP__cSPEditorHandle_ mRolloverHandle;  // 0xe0
        SP::cEditorUIState mTorsoUIState;  // 0xe4
        EA::AutoRefCount_SP__cMWModel_ mTorsoEffectsMaskObject;  // 0xec
        SP::cSPEditorHandle * mMouseDownStartObject;  // 0xf0
        SP::cLocalInputState mEditorLocalInputState;  // 0xf4
        bool8 mShouldShowMorphHandleRolloverPreview;  // 0x13c
        bool8 mPreviewingMorphHandle;  // 0x13d
        bool8 mCloningMode;  // 0x13e
        EA::AutoRefCount_SP__cSPEditorManipulationObject_ mManipulatorObject;  // 0x140
        EA::AutoRefCount_SP__cSPEditorSpine_ mSpine;  // 0x144
        EA::AutoRefCount_SP__cSPEditorSkinManager_ mSkinManager;  // 0x148
        EA::AutoRefCount_SP__cSPEditorSkinManager_ mSaveSkinManager;  // 0x14c
        EA::AutoRefCount_SP__cSPEditorResourceFactory_ mSaveLoadFactory;  // 0x150
        EA::AutoRefCount_EA__UTFWinTools__RWTextureFactory_ mTextureFactory;  // 0x154
        eastl::vector_EA__AutoRefCount_SP__cAppModeEditorBase__cSPEditorLocalState__eastl__sp_vector_allocator_ mUndoLocalStateList;  // 0x158
        eastl::vector_EA__AutoRefCount_SP__cEditorResource__eastl__sp_vector_allocator_ mUndoList;  // 0x168
        int mUndosLeft;  // 0x178
        SP::Editor::eEditorConfig mCurrentConfig;  // 0x17c
        SP::cAppModeEditorBase::cEditorTransition mEditorTransition;  // 0x180
        cSPVector3 mOriginalLightDirection;  // 0x19c
        float mOriginalDarkness;  // 0x1a8
        EA::AutoRefCount_SP__cILightingWorld_ mSPUILayerOldLightingWorld;  // 0x1ac
        eastl::map_unsigned_int_enum_SP__Editor__eEditorConfig_eastl__less_unsigned_int__eastl__allocator_ mResourceToConfigMap;  // 0x1b0
        EA::AutoRefCount_SP__Editor__cEditorLaunchData_ mLaunchData;  // 0x1cc
        EA::ResourceMan::Key mParentModelKey;  // 0x1d0
        EA::ResourceMan::Key mArcadeSelectionKey;  // 0x1dc
        unsigned int mCameraThumbnail;  // 0x1e8
        unsigned int mCameraPalette;  // 0x1ec
        EA::ResourceMan::Key mCurrencyIconKey;  // 0x1f0
        wchar_t mCurrencyChar;  // 0x1fc
        bool8 mBackgroundSoundExists;  // 0x1fe
        unsigned int mBackgroundMusicPatch;  // 0x200
        unsigned int mTutorialPartMode;  // 0x204
        unsigned int mTutorialPlayMode;  // 0x208
        unsigned int mTutorialPaintMode;  // 0x20c
        eastl::bitset_32_ mPartsModeRenderInclude;  // 0x210
        eastl::bitset_32_ mPartsModeShadowInclude;  // 0x214
        eastl::bitset_32_ mPaintModeRenderInclude;  // 0x218
        eastl::bitset_32_ mPaintModeShadowInclude;  // 0x21c
        eastl::bitset_32_ mAnimCreatureRenderInclude;  // 0x220
        eastl::bitset_32_ mAnimCreatureShadowInclude;  // 0x224
        eastl::bitset_32_ mPartsModeEnvironmentInclude;  // 0x228
        eastl::bitset_32_ mPaintModeEnvironmentInclude;  // 0x22c
        eastl::bitset_32_ mCurrentRenderInclude;  // 0x230
        eastl::bitset_32_ mCurrentShadowInclude;  // 0x234
        eastl::bitset_32_ mCurrentEnvironmentInclude;  // 0x238
        unsigned int mPlayModeEntryEffectID;  // 0x23c
        unsigned int mPlayModeExitEffectID;  // 0x240
        int mAppPropsModCount;  // 0x244
        float mCurrentThumbnailZoomValue;  // 0x248
        EA::AutoRefCount_SP__cTextureInstance_ mThumbnailTex;  // 0x24c
        EA::AutoRefCount_SP__cTextureInstance_ mPreviewTex;  // 0x250
        EA::AutoRefCount_SP__cShadowWorld_ mShadowWorld;  // 0x254
        SP::cShaderDataShadowMapInfo * mShadowSD;  // 0x258
        EA::AutoRefCount_SP__cSPEditorPaintTheme_ mDefaultPaintTheme;  // 0x25c
        EA::AutoRefCount_SP__cSPEditorPaintTheme_ mCurrentPaintTheme;  // 0x260
        EA::AutoRefCount_SP__cSPVerbTrayCollection_ mVerbIconTray;  // 0x264
        unsigned int mCurrentResourceType;  // 0x268
        unsigned int mCurrentResourceGroup;  // 0x26c
        bool8 mFinishedActivating;  // 0x270
        bool8 mManipulatedBlockFromPalette;  // 0x271
        bool8 mShowVertebra;  // 0x272
        bool8 mIgnoreMouseMove;  // 0x273
        bool8 mUnselectCurrentBlock;  // 0x274
        bool8 mDisableIKForLeglessThings;  // 0x275
        float mBounds;  // 0x278
        float mFeetBounds;  // 0x27c
        float mMinHeight;  // 0x280
        float mMaxHeight;  // 0x284
        cSPVector3 mMinPlayableDimensions;  // 0x288
        float mMinimumLeglessCreatureHeight;  // 0x294
        int mMaxBlockComplexity;  // 0x298
        int mMaxBoneComplexity;  // 0x29c
        int mMaxBakedBlocks;  // 0x2a0
        bool8 mCellPinningToRigBlocks;  // 0x2a4
        bool8 mIsSkinAllowed;  // 0x2a5
        bool8 mIsSpineAllowed;  // 0x2a6
        bool8 mInitSpine;  // 0x2a7
        bool8 mIsSymmetryAllowed;  // 0x2a8
        bool8 mOnlyEditPaletteBlocks;  // 0x2a9
        bool8 mbFadeEffectFromCRG;  // 0x2aa
        bool8 mMoveModelToGround;  // 0x2ab
        bool8 mMoveModelToCenterOfMass;  // 0x2ac
        bool8 mUseBoundsForDelete;  // 0x2ad
        bool8 mTranslateModelOnSave;  // 0x2ae
        unsigned int mSporepediaConfigID;  // 0x2b0
        unsigned int mSporepediaCanSwitchConfigID;  // 0x2b4
        unsigned int mModelTranslationOptions;  // 0x2b8
        EA::AutoRefCount_SP__cTexturePreload_ mSharedPreloadList;  // 0x2bc
        EA::AutoRefCount_SP__cTexturePreload_ mConfigPreloadList;  // 0x2c0
        unsigned int mShoppingType;  // 0x2c4
        SP::cAppModeEditorBase::eEditorMode mEditorMode;  // 0x2c8
        eastl::vector_enum_EA__COM__InterfaceId_eastl__sp_vector_allocator_ mEnabledManipulators;  // 0x2cc
        eastl::vector_enum_SP__eModelType_eastl__sp_vector_allocator_ mModelTypes;  // 0x2dc
        int mDelayedBlockPinningCounter;  // 0x2ec
        unsigned int mCurrentBrainLevel;  // 0x2f0
        EA::AutoRefCount_SP__cSPEditorBudget_ mBudget;  // 0x2f4
        EA::AutoRefCount_SP__cSPEditorComplexityMeter_ mComplexityMeter;  // 0x2f8
        EA::AutoRefCount_SP__cSPEditorNaming_ mNaming;  // 0x2fc
        EA::AutoRefCount_SP__cSPEditorAnimatedCreatureManager_ mAnimCreatureManager;  // 0x300
        unsigned int mAnimatingCreatureID;  // 0x304
        unsigned int mAnimatingThumbnailID;  // 0x308
        eastl::vector_SP__cAppModeEditorBase__cAnimatedBaby_eastl__sp_vector_allocator_ mAnimatedBabies;  // 0x30c
        EA::AutoRefCount_SP__cSPEditorAnimatedEventInfo_ mQueuedAnim;  // 0x31c
        bool8 mAnimatingCreatureVisible;  // 0x320
        bool8 mAnimatingCreatureActive;  // 0x321
        SP::cAppModeEditorBase::eEditorActionAfterSave mActionAfterSave;  // 0x324
        SP::cAppModeEditorBase::eSaveState mSaveInProgress;  // 0x328
        SP::cAppModeEditorBase::eSaveState mPrevSaveInProgress;  // 0x32c
        bool8 mPNGPreviewCaptured;  // 0x330
        bool8 mPNGThumbCaptured;  // 0x331
        bool8 mbSlurpPendingSave;  // 0x332
        bool8 mIgnoreInput;  // 0x333
        bool8 mOutlineEntireObject;  // 0x334
        bool8 mWaitingOnPaintBake;  // 0x335
        bool8 mRecaptureAmbientOcclusion;  // 0x336
        eastl::vector_SP__cSPEditorBlock___eastl__sp_vector_allocator_ mBlocksToPaint;  // 0x338
        int mRolloverBlockRegion;  // 0x348
        int mCurrentBlockRegion;  // 0x34c
        EA::AutoRefCount_SP__cSPPalette_ mPartsPaletteData;  // 0x350
        EA::AutoRefCount_SP__cSPPaletteUI_ mPartsPaletteUI;  // 0x354
        EA::AutoRefCount_SP__cSPPalette_ mPaintPaletteData;  // 0x358
        EA::AutoRefCount_SP__cSPPaletteUI_ mPaintPaletteUI;  // 0x35c
        bool8 mPaletteUILoaded;  // 0x360
        bool8 mDisplayEditorUI;  // 0x361
        SP::cViewer * mShadowViewer;  // 0x364
        SP::cViewer * mEffectsMaskViewer;  // 0x368
        SP::cViewer * mRegionOutlineViewer;  // 0x36c
        SP::cViewer * mAnimCaptureViewer;  // 0x370
        bool8 mCaptureAnim;  // 0x374
        bool8 mCaptureAnimStarted;  // 0x375
        unsigned int mFrameNumber;  // 0x378
        unsigned int mSkipFrames;  // 0x37c
        unsigned int mSkipFramesCounter;  // 0x380
        EA::AutoRefCount_SP__cSPEditorAppEconomy_ mEconomy;  // 0x384
        uint64 mnActivateTime;  // 0x388
        uint64 mnModelStartTime;  // 0x390
        uint64 mnTotalTime;  // 0x398
        eastl::map_unsigned_int_bool_eastl__less_unsigned_int__eastl__allocator_ mResourceTypeToTutorialShownMap;  // 0x3a0
        bool8 mShowHiddenHandles;  // 0x3bc
        bool8 mShowBoneLengthHandles;  // 0x3bd
        bool8 mIsMouseWheelScaling;  // 0x3be
        float mTotalScalingTime;  // 0x3c0
        float mMaxScalingTime;  // 0x3c4
        float mMaxScalingMouseMove;  // 0x3c8
        float mRecordedMouseX;  // 0x3cc
        float mRecordedMouseY;  // 0x3d0
        float mAnimationInterruptDistance;  // 0x3d4
        SP::cSPEditorBlock * mScalingBlock;  // 0x3d8
        SP::cSPEditorHandle * mScalingHandle;  // 0x3dc
        EA::AutoRefCount_SP__cSPEditorSellBackRollover_ mSellBackRollover;  // 0x3e0
        EA::AutoRefCount_SP__cSPEditorSellBackRollover_ mCloningRollover;  // 0x3e4
        EA::AutoRefCount_SP__cSPEditorSellBackDetachedRollover_ mReplaceBlockRollover;  // 0x3e8
        EA::AutoRefCount_SP__cSPEditorSellBackDetachedRollover_ mDeleteValueBlockRollover;  // 0x3ec
        float mDeleteValueFadeTime;  // 0x3f0
        unsigned int mRenderingQuality;  // 0x3f4
        bool8 mCanSaveOver;  // 0x3f8
        bool8 mIsEditingNew;  // 0x3f9
        bool8 mHasBeenPainted;  // 0x3fa
        bool8 mIsModelDirty;  // 0x3fb
        bool8 mIsMetadataDirty;  // 0x3fc
        bool8 mPublishOnExit;  // 0x3fd
        EA::AutoRefCount_SP__Editor__cEditorResultData_ mResultMessage;  // 0x400
        unsigned int mCurrentSoundId;  // 0x404
        unsigned int mCurrentInstanceId;  // 0x408
        bool8 mWaitForModelLoad;  // 0x40c
        bool8 mSpineDebug;  // 0x40d
        int mCurrentNewModelSequence;  // 0x410
        float mOriginalViewerFOV;  // 0x414
        bool8 mIsCursorHidden;  // 0x418
        eastl::vector_bool_eastl__sp_vector_allocator_ mActionStatus;  // 0x41c
        int mNumEditorEntries;  // 0x42c
        static SP::cAppModeEditorBase * sInstance;  // static const/member (value not captured)
    private:
        EA::Messaging::AutoHandler mPassiveAutoMsgHandler;  // 0x430
        EA::Messaging::AutoHandler mActiveAutoMsgHandler;  // 0x444
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cAppModeEditorBase) == 0x458, "SP::cAppModeEditorBase size mismatch vs pre-release PDB");
}
