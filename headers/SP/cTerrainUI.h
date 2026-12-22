#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/LimitStopwatch.h"
#include "EA/Swarm/cTransform.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
#include "EA/UTFWin/IWinProc.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_EA__UTFWinControls__IWinButton_.h"
#include "EA/AutoRefCount_EA__UTFWinControls__IWinComboBox_.h"
#include "EA/AutoRefCount_EA__UTFWinControls__IWinGrid_.h"
#include "EA/AutoRefCount_EA__UTFWinControls__IWinSlider_.h"
#include "EA/AutoRefCount_EA__UTFWinControls__IWinTextEdit_.h"
#include "EA/AutoRefCount_EA__UTFWinControls__IWinText_.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/AutoRefCount_cSPUICursorAttachmentLayout_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/vector_EA__AutoRefCount_EA__Swarm__cIVisualEffect__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x573f4, size=0x190
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class LimitStopwatch;
}
namespace EA {
    namespace Swarm {
        class cTransform;
    }
}
namespace SP {
    class cAppModeTerrainEditor;
}
#include "cSPUILayout.h"

namespace SP {
    class cTerrainUI : public EA::UTFWin::IWinProc, public EA::RefCountVTemplate_int_
    {
    public:
        enum eControlIDs {
            kWinRoot = 21982524,
            kMainBlackBoxButton = 21983044,
            kMainGradientStatsButton = 24420182,
            kMainEffectsButton = 24572168,
            kMainGameModeComboBox = 54986108,
            kScriptDialogWindow = 57057472,
            kScriptNameTextEdit = 57057468,
            kScriptUndoEffectButton = 57057432,
            kScriptUndoObjectButton = 61913424,
            kScriptRegenButton = 57057436,
            kScriptLoadButton = 57057444,
            kScriptSaveAsButton = 57057448,
            kScriptSaveButton = 74000288,
            kScriptNewButton = 57057452,
            kScriptListEffectsButton = 57057424,
            kScriptListModelsButton = 62082040,
            kScriptThemeButton = 61914560,
            kScriptCurrentThemeText = 61992392,
            kScriptListWindow = 57063300,
            kScriptListTitleText = 57063240,
            kScriptListGrid = 57063248,
            kScriptListOKButton = 57063268,
            kScriptListCancelButton = 57063276,
            kScriptListSaveControlsWindow = 60435304,
            kScriptListSaveUpButton = 60436936,
            kScriptListSaveCurrentDirectoryText = 60436720,
            kScriptListSaveErrorMessageText = 60458552,
            kScriptListP4ControlsWindow = 62003628,
            kScriptListP4AddAndEditButton = 61652900,
            kScriptListEffectsAndObjectsControlsWindow = 60700428,
            kScriptListEffectsAndObjectsStatsWindow = 67024440,
            kScriptListEffectsMoveUpButton = 60700528,
            kScriptListEffectsMoveDownButton = 60700432,
            kScriptListEffectsMoveMultipleButton = 67978776,
            kScriptListEffectsAndObjectsDeleteButton = 60710256,
            kScriptListEffectsAndObjectsDeleteAllButton = 62089708,
            kScriptListEffectsNumberText = 60715956,
            kScriptListObjectsNumberText = 60801612,
            kScriptListThemeControlsWindow = 61992152,
            kScriptListClearThemeButton = 61914904,
            kScriptListEditThemeButton = 65537284,
            kRegenTimeText = 60959576,
            kEffectRunningWindow = 61567708,
            kWaterSurfaceAreaErrorText = 64939860,
            kOutputText = 74001968,
            kWinBlackBoxRoot = 22248394,
            kBlackBoxDialogWindow = 22230522,
            kBlackBoxTerraformSlider = 22230544,
            kBlackBoxAtmosphereSlider = 22230552,
            kBlackBoxTerraformTypeSlider = 22250202,
            kBlackBoxWaterHeightSlider = 22670428,
            kBlackBoxDeadTerrainTypeSlider = 22670382,
            kBlackBoxPlanetSizeSlider = 34160804,
            kBlackBoxTemperatureSlider = 50572112,
            kBlackBoxTerraformSimButton = 55249136,
            kBlackBoxTerraformSimText = 55249312,
            kBlackBoxTerraformScoreText = 58652008,
            kBlackBoxTerraformTextEdit = 25174544,
            kBlackBoxAtmosphereTextEdit = 25174526,
            kBlackBoxTerraformTypeTextEdit = 25174538,
            kBlackBoxWaterHeightTextEdit = 25174560,
            kBlackBoxDeadTerrainTypeTextEdit = 25174556,
            kBlackBoxPlanetSizeTextEdit = 37698912,
            kBlackBoxTemperatureTextEdit = 50572160,
            kBlackBoxDoneButton = 22248248,
            kGradientStatsWindow = 24420552,
            kGradientStatsText1 = 24420642,
            kGradientStatsText2 = 24420674,
            kGradientStatsText3 = 24420934,
            kGradientStatsText4 = 25022324,
            kEffectsWindow = 24571804,
            kEffectsDoneButton = 24571828,
            kEffectsSelectButton = 24571834,
            kEffectsListGrid = 56539344,
            kEffectsFilterGrid = 56539276,
            kEffectsKillAllButton = 24571840,
            kEffectsSeedButton = 59140904,
            kEffectsDeterministicButton = 59151704,
            kCursorAttachmentRootWindow = 65539848,
            kCursorAttachmentAlphaAndScaleText = 65539952,
        };
        enum ScriptListMode {
            kModeLoadPlanet = 0,
            kModeLoadScript = 1,
            kModeSaveScript = 2,
            kModeListEffects = 3,
            kModeListObjects = 4,
            kModeTheme = 5,
        };
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cTerrainUI(const SP::cTerrainUI *);
        cTerrainUI();
        virtual ~cTerrainUI();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        bool8 Init(SP::cAppModeTerrainEditor *);
        bool8 Shutdown();
        bool8 IsVisible();
        void Hide();
        void Show();
        const wchar_t * GetCurrentEffect();
        const unsigned int GetCurrentEffectGUID();
        bool8 IsCurrentEffectTimed();
        void ShowCursorAttachment(bool8);
        void UpdateThemeDescription();
        void UpdateScriptName(EA::ResourceMan::Key *);
    private:
        EA::UTFWin::IWindow * FindEditorUIWindow(unsigned int);
        void PopulateScriptList(SP::cTerrainUI::ScriptListMode, const wchar_t *);
        void InitBlackBoxDialog();
        void UpdateBlackBoxUI(float, float, float, float, float, float);
        void UpdateGradientStatsWindow();
        void UpdateEffectsWindow();
        void KillAllEffects();
        void DoTerraformSim(int, int, int);
        void PlayScriptAndDisplayRegenTime();
        void DisplayWaterSurfaceAreaErrorText();
        bool8 SaveScript(eastl::basic_string_wchar_t_eastl__allocator_ *);
        void SetThemeFromGrid();
        void LoadScriptFromGrid();
        void UpdateEffectsAndObjectsStats();
        void UpdateCurrentDirectory(EA::ResourceMan::Key *);
        void DisplayOutputText(const wchar_t *, bool8);
        SP::cAppModeTerrainEditor * mpApp;  // 0xc
        cSPUILayout mLayout;  // 0x10
        cSPUILayout mLayoutBlackbox;  // 0x1c
        EA::AutoRefCount_EA__UTFWinControls__IWinComboBox_ mMainGameModeComboBox;  // 0x28
        EA::AutoRefCount_EA__UTFWinControls__IWinGrid_ mEffectsListGrid;  // 0x2c
        EA::AutoRefCount_EA__UTFWinControls__IWinGrid_ mEffectsFilterGrid;  // 0x30
        EA::AutoRefCount_EA__UTFWinControls__IWinText_ mBlackBoxTerraformSimText;  // 0x34
        EA::AutoRefCount_EA__UTFWinControls__IWinText_ mBlackBoxTerraformScoreText;  // 0x38
        EA::AutoRefCount_EA__UTFWin__IWindow_ mBlackBoxDialogWindow;  // 0x3c
        EA::AutoRefCount_EA__UTFWin__IWindow_ mGradientStatsWindow;  // 0x40
        EA::AutoRefCount_EA__UTFWin__IWindow_ mEffectsWindow;  // 0x44
        EA::AutoRefCount_EA__UTFWinControls__IWinText_ mGradientStatsText1;  // 0x48
        EA::AutoRefCount_EA__UTFWinControls__IWinText_ mGradientStatsText2;  // 0x4c
        EA::AutoRefCount_EA__UTFWinControls__IWinText_ mGradientStatsText3;  // 0x50
        EA::AutoRefCount_EA__UTFWinControls__IWinText_ mGradientStatsText4;  // 0x54
        EA::AutoRefCount_EA__UTFWinControls__IWinSlider_ mBlackBoxTerraformSlider;  // 0x58
        EA::AutoRefCount_EA__UTFWinControls__IWinSlider_ mBlackBoxAtmosphereSlider;  // 0x5c
        EA::AutoRefCount_EA__UTFWinControls__IWinSlider_ mBlackBoxTerraformTypeSlider;  // 0x60
        EA::AutoRefCount_EA__UTFWinControls__IWinSlider_ mBlackBoxWaterHeightSlider;  // 0x64
        EA::AutoRefCount_EA__UTFWinControls__IWinSlider_ mBlackBoxDeadTerrainTypeSlider;  // 0x68
        EA::AutoRefCount_EA__UTFWinControls__IWinSlider_ mBlackBoxPlanetSizeSlider;  // 0x6c
        EA::AutoRefCount_EA__UTFWinControls__IWinSlider_ mBlackBoxTemperatureSlider;  // 0x70
        EA::AutoRefCount_EA__UTFWinControls__IWinTextEdit_ mBlackBoxTerraformTextEdit;  // 0x74
        EA::AutoRefCount_EA__UTFWinControls__IWinTextEdit_ mBlackBoxAtmosphereTextEdit;  // 0x78
        EA::AutoRefCount_EA__UTFWinControls__IWinTextEdit_ mBlackBoxTerraformTypeTextEdit;  // 0x7c
        EA::AutoRefCount_EA__UTFWinControls__IWinTextEdit_ mBlackBoxWaterHeightTextEdit;  // 0x80
        EA::AutoRefCount_EA__UTFWinControls__IWinTextEdit_ mBlackBoxDeadTerrainTypeTextEdit;  // 0x84
        EA::AutoRefCount_EA__UTFWinControls__IWinTextEdit_ mBlackBoxPlanetSizeTextEdit;  // 0x88
        EA::AutoRefCount_EA__UTFWinControls__IWinTextEdit_ mBlackBoxTemperatureTextEdit;  // 0x8c
        EA::AutoRefCount_EA__UTFWinControls__IWinTextEdit_ mScriptNameTextEdit;  // 0x90
        EA::AutoRefCount_EA__UTFWin__IWindow_ mScriptDialogWindow;  // 0x94
        EA::AutoRefCount_EA__UTFWin__IWindow_ mScriptListWindow;  // 0x98
        EA::AutoRefCount_EA__UTFWinControls__IWinText_ mScriptListTitleText;  // 0x9c
        EA::AutoRefCount_EA__UTFWinControls__IWinGrid_ mScriptListGrid;  // 0xa0
        EA::AutoRefCount_EA__UTFWin__IWindow_ mScriptListSaveControlsWindow;  // 0xa4
        EA::AutoRefCount_EA__UTFWinControls__IWinText_ mScriptListSaveDirectoryNameText;  // 0xa8
        EA::AutoRefCount_EA__UTFWinControls__IWinText_ mScriptListSaveErrorMessageText;  // 0xac
        EA::AutoRefCount_EA__UTFWin__IWindow_ mScriptListPerforceControlsWindow;  // 0xb0
        EA::AutoRefCount_EA__UTFWin__IWindow_ mScriptListEffectsControlsWindow;  // 0xb4
        EA::AutoRefCount_EA__UTFWin__IWindow_ mScriptListEffectsStatsWindow;  // 0xb8
        EA::AutoRefCount_EA__UTFWinControls__IWinButton_ mScriptListEffectsMoveMultipleButton;  // 0xbc
        EA::AutoRefCount_EA__UTFWinControls__IWinText_ mScriptListEffectsNumberText;  // 0xc0
        EA::AutoRefCount_EA__UTFWinControls__IWinText_ mScriptListObjectsNumberText;  // 0xc4
        EA::AutoRefCount_EA__UTFWin__IWindow_ mScriptListThemeControlsWindow;  // 0xc8
        EA::AutoRefCount_EA__UTFWinControls__IWinText_ mCurrentThemeText;  // 0xcc
        EA::AutoRefCount_EA__UTFWinControls__IWinText_ mRegenTimeText;  // 0xd0
        EA::AutoRefCount_EA__UTFWin__IWindow_ mEffectRunningWindow;  // 0xd4
        EA::AutoRefCount_EA__UTFWinControls__IWinText_ mWaterSurfaceAreaErrorText;  // 0xd8
        EA::AutoRefCount_EA__UTFWinControls__IWinText_ mOutputText;  // 0xdc
        EA::AutoRefCount_cSPUICursorAttachmentLayout_ mpCursorAttachment;  // 0xe0
        eastl::vector_EA__AutoRefCount_EA__Swarm__cIVisualEffect__eastl__sp_vector_allocator_ mRadiusEffects;  // 0xe4
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mpCursorRadiusEffect;  // 0xf4
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mpEquatorRadiusEffect1;  // 0xf8
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mpEquatorRadiusEffect2;  // 0xfc
        eastl::basic_string_wchar_t_eastl__allocator_ mCurrentEffect;  // 0x100
        unsigned int mCurrentEffectGUID;  // 0x110
        int mCurrentEffectCat;  // 0x114
        bool8 mbCurrentEffectIsTimed;  // 0x118
        eastl::basic_string_wchar_t_eastl__allocator_ mCurrentDirectory;  // 0x11c
        SP::cTerrainUI::ScriptListMode mScriptListMode;  // 0x12c
        EA::LimitStopwatch mRegenTimeTextStopwatch;  // 0x130
        EA::Swarm::cTransform mHighlightObjectTransform;  // 0x150
        bool8 mTerraformSim;  // 0x188
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTerrainUI) == 0x190, "SP::cTerrainUI size mismatch vs pre-release PDB");
}
