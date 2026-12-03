#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace SP { class cAppModeEditorBase; }
#include "EA/Messaging/IHandlerRC.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/AutoRefCount_EA__UTFWinControls__IWinGrid_.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/AutoRefCount_SP__cAppModeEditorBase_.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3af33, size=0x54
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorDevUI : public EA::Messaging::IHandlerRC, public EA::UTFWin::IWinProc, public EA::RefCountVTemplate_int_
    {
    public:
        enum eControlIDs {
            kWinRoot = 1407359049,
            kWinBackground = -1276300573,
            kBtnSwitchEditor = -203267552,
            kBtnSaveUserdata = 1944238416,
            kBtnSaveAssembled = -739605651,
            kBtnPublish = 1944238417,
            kBtnNew = 1944238418,
            kBtnClose = -202556389,
            kBtnLoadUserData = 1944238419,
            kBtnLoadAssembled = 1944923802,
            kBtnPaintThemeExport = 1944238420,
            kBtn3DPrintExport = 1944238421,
            kBtnLoadFile = 86392775,
            kBtnMayaExport = 1944238422,
            kGridUserData = -740122182,
            kGridAssembled = -1813261064,
        };
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPEditorDevUI(const SP::cSPEditorDevUI *);
        cSPEditorDevUI();
        virtual ~cSPEditorDevUI();
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        void Init(SP::cAppModeEditorBase *);
        void Shutdown();
        void ToggleVisibility();
    private:
        static void ReloadCallback(void *, cSPUILayout *, bool8);
        void SaveToAssembledDirectory(const EA::ResourceMan::Key *);
        unsigned int GetEditorSaveAreaForType(unsigned int);
        unsigned int GetGroupForType(unsigned int);
        void LoadLayout();
        void Refresh();
        void RefreshGrids();
        void RefreshButtonNames();
        EA::AutoRefCount_cSPUILayout_ mLayout;  // 0x10
        EA::AutoRefCount_SP__cAppModeEditorBase_ mApp;  // 0x14
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinRoot;  // 0x18
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinBackground;  // 0x1c
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinGridUserData;  // 0x20
        EA::AutoRefCount_EA__UTFWinControls__IWinGrid_ mGridUserData;  // 0x24
        eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ mKeylistUserData;  // 0x28
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinGridAssembled;  // 0x38
        EA::AutoRefCount_EA__UTFWinControls__IWinGrid_ mGridAssembled;  // 0x3c
        eastl::vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_ mFilelistAssembled;  // 0x40
        bool8 mWaitingOnEditorSaveMessage;  // 0x50
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorDevUI) == 0x54, "SP::cSPEditorDevUI size mismatch vs pre-release PDB");
}
