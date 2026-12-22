#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
#include "EA/UTFWin/IWinProc.h"
#include "EA/AutoRefCount_EA__UTFWinControls__IWinDialog_.h"
#include "EA/AutoRefCount_EA__UTFWinControls__IWinGrid_.h"
#include "EA/AutoRefCount_EA__UTFWinControls__IWinScrollbar_.h"
#include "EA/AutoRefCount_EA__UTFWinControls__IWinText_.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/hash_map_unsigned_int_EA__UTFWinControls__IWinButton___eastl__hash_unsigned_int__eastl__eq_1b5ceefd.h"
#include "eastl/hash_map_unsigned_int_EA__UTFWinControls__IWinTextEdit___eastl__hash_unsigned_int__eastl___812b94ee.h"
#include "eastl/hash_unsigned_int_.h"
#include "eastl/vector_EA__UTFWinControls__IWinButton___eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__UTFWinControls__IWinComboBox___eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__UTFWinControls__IWinGrid___eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__UTFWinControls__IWinSlider___eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__UTFWinControls__IWinSpinner___eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__UTFWinControls__IWinTextEdit___eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__UTFWinControls__IWinText___eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__UTFWin__IWindow___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4eaa7, size=0x160
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

#include "cSPUILayout.h"

namespace SP {
    class cPropertyUI : public EA::UTFWin::IWinProc, public EA::RefCountVTemplate_int_
    {
    public:
        enum ePropControlIDs {
            kBoolButton = 1000,
            kIntText = 2000,
            kFloatText = 3000,
            kStringText = 4000,
            kKeyText = 5000,
            kSpinnerButton = 6000,
        };
        enum eControlIDs {
            kRootWindow = 22259625,
            kPropertyWindow = 22259646,
            kEditorDialog = 22259657,
            kButtonSave = 22259703,
            kButtonChooser = 22259795,
            kScrollbar = 22694159,
            kHolderWindow = 22758058,
            kTitleText = 22763167,
            kChooserDialog = 22347442,
            kHideChooserButton = 22347451,
            kGroupsGrid = 22347461,
            kPropsGrid = 22347473,
        };
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static const unsigned int kDefaultGroupID;  // static const/member (value not captured)
        static const int kPropReloadMsgSize;  // static const/member (value not captured)
        cPropertyUI(const SP::cPropertyUI *);
        cPropertyUI();
        virtual ~cPropertyUI();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        bool8 Init(const wchar_t *, int);
        bool8 Shutdown();
        bool8 IsVisible();
        void Hide();
        void Show();
        void PopulateGroupsGrid();
        void PopulatePropsGrid(const unsigned int);
        void LoadPropFile(const unsigned int, const unsigned int, bool8);
        void SavePropFile();
        void ClearAllPropertyControls();
        void ClearControlVectors();
        void ManuallyClipControls();
        unsigned int GetCurrentGroupID();
        unsigned int GetCurrentInstanceID();
        unsigned int AddGroup(const unsigned int);
        unsigned int AddBool(const unsigned int, const bool8, EA::UTFWin::IWindow *);
        unsigned int AddInt(const unsigned int, const int, EA::UTFWin::IWindow *);
        unsigned int AddFloat(const unsigned int, const float, EA::UTFWin::IWindow *);
        unsigned int AddString(const unsigned int, const wchar_t *, EA::UTFWin::IWindow *);
        unsigned int AddKey(const unsigned int, const wchar_t *, EA::UTFWin::IWindow *);
        void AddNewLine();
        void AddLabel(const char *);
        void ProcessSpinnerButtons(unsigned int);
        void ProcessTextChange(EA::UTFWin::IWindow *);
        void ProcessToggleButton(EA::UTFWin::IWindow *);
        void ReloadPropResource();
        void ModifyBool(EA::UTFWin::IWindow *, bool8);
        void ModifyInt32(EA::UTFWin::IWindow *, bool8);
        void ModifyUInt32(EA::UTFWin::IWindow *, bool8);
        void ModifyFloat(EA::UTFWin::IWindow *, bool8);
        void ModifyString8(EA::UTFWin::IWindow *, bool8);
        void ModifyString16(EA::UTFWin::IWindow *, bool8);
        void ModifyResourceKey(EA::UTFWin::IWindow *, bool8);
        void ModifyVec2(EA::UTFWin::IWindow *, bool8);
        void ModifyVec3(EA::UTFWin::IWindow *, bool8);
        void ModifyVec4(EA::UTFWin::IWindow *, bool8);
        void ModifyRGB(EA::UTFWin::IWindow *, bool8);
        void ModifyRGBA(EA::UTFWin::IWindow *, bool8);
        EA::AutoRefCount_EA__UTFWin__IWindow_ FindPropertyUIWindow(unsigned int);
    protected:
        unsigned int mCurrentGroupID;  // 0xc
        unsigned int mCurrentInstanceID;  // 0x10
        float mCurrentX;  // 0x14
        float mCurrentY;  // 0x18
        float mCurrentWindowX;  // 0x1c
        float mCurrentWindowY;  // 0x20
        float mPreviousScrollVal;  // 0x24
        float mRefreshScrollVal;  // 0x28
        float mScrollRatio;  // 0x2c
        float mScrollHeight;  // 0x30
        unsigned int mSpinnerButtonID;  // 0x34
        float mFloatIncrement;  // 0x38
        unsigned int mIntIncrement;  // 0x3c
        bool8 returnPressed;  // 0x40
        cSPUILayout mLayout;  // 0x44
        EA::AutoRefCount_EA__UTFWinControls__IWinDialog_ mEditorDialog;  // 0x50
        EA::AutoRefCount_EA__UTFWinControls__IWinDialog_ mChooserDialog;  // 0x54
        EA::AutoRefCount_EA__UTFWin__IWindow_ mHolderWindow;  // 0x58
        EA::AutoRefCount_EA__UTFWinControls__IWinScrollbar_ mScrollbar;  // 0x5c
        EA::AutoRefCount_EA__UTFWinControls__IWinText_ mTitleText;  // 0x60
        eastl::vector_EA__UTFWinControls__IWinButton___eastl__sp_vector_allocator_ mButton;  // 0x64
        eastl::vector_EA__UTFWinControls__IWinButton___eastl__sp_vector_allocator_ mToggleButton;  // 0x74
        eastl::vector_EA__UTFWinControls__IWinComboBox___eastl__sp_vector_allocator_ mComboBox;  // 0x84
        eastl::vector_EA__UTFWinControls__IWinGrid___eastl__sp_vector_allocator_ mGrid;  // 0x94
        eastl::vector_EA__UTFWinControls__IWinSpinner___eastl__sp_vector_allocator_ mSpinner;  // 0xa4
        eastl::vector_EA__UTFWinControls__IWinSlider___eastl__sp_vector_allocator_ mSlider;  // 0xb4
        eastl::vector_EA__UTFWinControls__IWinText___eastl__sp_vector_allocator_ mText;  // 0xc4
        eastl::vector_EA__UTFWinControls__IWinTextEdit___eastl__sp_vector_allocator_ mTextEdit;  // 0xd4
        eastl::vector_EA__UTFWin__IWindow___eastl__sp_vector_allocator_ mSubWindow;  // 0xe4
        EA::AutoRefCount_EA__UTFWinControls__IWinDialog_ mDialog;  // 0xf4
        EA::AutoRefCount_EA__UTFWinControls__IWinGrid_ mGroupsGrid;  // 0xf8
        EA::AutoRefCount_EA__UTFWinControls__IWinGrid_ mPropsGrid;  // 0xfc
        eastl::hash_map_unsigned_int_EA__UTFWinControls__IWinTextEdit___eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mPropToTextEditMap;  // 0x100
        eastl::hash_map_unsigned_int_EA__UTFWinControls__IWinTextEdit___eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mSpinnerToTextEditMap;  // 0x120
        eastl::hash_map_unsigned_int_EA__UTFWinControls__IWinButton___eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mPropToToggleButtonMap;  // 0x140
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cPropertyUI) == 0x160, "SP::cPropertyUI size mismatch vs pre-release PDB");
}
