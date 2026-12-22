#pragma once
#include "EA/COM/AutoRefCount_EA__UTFWin__Image_.h"
#include "SP/cSPUIFeedEdit_AssetInfo.h"
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "EA/COM/InterfaceId.h"
#include "EA/UTFWinExtras/cXHTMLFrameSet.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Image; }}
namespace EA { namespace UTFWin { class Message; }}
namespace EA { namespace XHTML { namespace Resource { class JobInfo; }}}
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
namespace eastl { class fixed_string_wchar_t_16_1_; }
#include "EA/Messaging/IHandlerRC.h"
#include "EA/UTFWin/IModalWindowCallback.h"
#include "EA/UTFWin/IWinProc.h"
#include "SP/cStringTokenTranslator.h"
#include "EA/AutoRefCount_SP__cSPUIFeedEditAssetView_.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
#include "EA/COM/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/equal_to_unsigned___int64_.h"
#include "eastl/fixed_string_wchar_t_16_1_.h"
#include "eastl/hash_set_unsigned___int64_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64___fbd2251e.h"
#include "eastl/hash_unsigned___int64_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPUIFeedEditAssetView__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4038c, size=0x118
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinExtras {
        class cXHTMLFrameSet;
    }
}

    #include "eastl/vector_SP__cSPUIFeedEdit__AssetInfo_eastl__sp_vector_allocator_.h"
namespace SP {
class cSPUIFeedEdit : public SP::cStringTokenTranslator, public EA::UTFWin::IWinProc, public EA::UTFWin::IModalWindowCallback, public EA::Messaging::IHandlerRC
    {
    public:
        enum Mode {
            kModeCreate = 0,
            kModeEdit = 1,
        };
        typedef SP::cSPUIFeedEdit_AssetInfo AssetInfo;
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPUIFeedEdit(const SP::cSPUIFeedEdit *);
        cSPUIFeedEdit();
        virtual ~cSPUIFeedEdit();
        virtual bool8 TranslateToken(const wchar_t *, eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void OnLocaleChange(const eastl::fixed_string_wchar_t_16_1_ *);
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        virtual void OnModalWindowStart(EA::UTFWin::IWindow *);
        virtual void OnModalWindowEnd(EA::UTFWin::IWindow *, unsigned int);
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        void Init(EA::UTFWin::IWindow *);
        void Shutdown();
        void SetActive(bool8, SP::cSPUIFeedEdit::Mode);
        bool8 GetIsLoaded();
        SP::cSPUIFeedEdit::Mode GetMode();
        void ResetPanel();
    protected:
        void InitLayout();
        void LoadLayout();
        void UnloadLayout();
        static void ReloadCallback(void *, cSPUILayout *, bool8);
        static void AssetRequestCallBack(const EA::XHTML::Resource::JobInfo *, void *);
        bool8 InitGrid();
        void UpdateGrid();
        bool8 SetPage(unsigned int);
        void UpdatePageCount();
        unsigned int GetAssetIndex(uint64);
        bool8 AddAsset(uint64, unsigned int, EA::UTFWin::Image *);
        bool8 RemoveAsset(uint64);
        bool8 ShowAsset(uint64);
        void UpdateDoneButton();
        void UpdateStrings();
    private:
        EA::AutoRefCount_cSPUILayout_ mpLayout;  // 0x14
        EA::UTFWinExtras::cXHTMLFrameSet mFrameSet;  // 0x18
        EA::COM::AutoRefCount_EA__UTFWin__IWindow_ mpParentWin;  // 0x60
        EA::COM::AutoRefCount_EA__UTFWin__IWindow_ mpRootWin;  // 0x64
        EA::COM::AutoRefCount_EA__UTFWin__IWindow_ mpXHTMLWin;  // 0x68
        EA::COM::AutoRefCount_EA__UTFWin__IWindow_ mpAssetContainer;  // 0x6c
        SP::cSPUIFeedEdit::Mode mMode;  // 0x70
        bool8 mbIsLoaded;  // 0x74
        bool8 mbInited;  // 0x75
        float mfAssetViewWidth;  // 0x78
        float mfAssetViewHeight;  // 0x7c
        unsigned int mnAssetColCount;  // 0x80
        unsigned int mnAssetRowCount;  // 0x84
        unsigned int mnCurPage;  // 0x88
        unsigned int mnNumPages;  // 0x8c
        unsigned int mnSelectedAsset;  // 0x90
        eastl::vector_EA__AutoRefCount_SP__cSPUIFeedEditAssetView__eastl__sp_vector_allocator_ mViewList;  // 0x94
        eastl::vector_SP__cSPUIFeedEdit__AssetInfo_eastl__sp_vector_allocator_ mAssetList;  // 0xa4
        eastl::hash_set_unsigned___int64_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__eastl__allocator_0_ mExistingAssets;  // 0xb4
        eastl::hash_set_unsigned___int64_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__eastl__allocator_0_ mNewAssets;  // 0xd4
        eastl::hash_set_unsigned___int64_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__eastl__allocator_0_ mDeleteAssets;  // 0xf4
        bool8 mbTransactionActive;  // 0x114
        bool8 mbNameSet;  // 0x115
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cSPUIFeedEdit) == 0x118, "SP::cSPUIFeedEdit size mismatch vs pre-release PDB");
}
