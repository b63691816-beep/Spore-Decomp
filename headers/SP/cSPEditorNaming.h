#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace UTFWin { class Message; }}
#include "EA/Messaging/IHandlerRC.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/AutoRefCount_SP__cSPNameGuard_.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1ecc0, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class IWindow;
    }
}
namespace SP {
    class cISPEditorNameProvider;
}

namespace SP {
    class cSPEditorNaming : public EA::UTFWin::IWinProc, public EA::Messaging::IHandlerRC, private EA::RefCountVTemplate_int_
    {
    public:
        enum eControlIDs {
            kWinRoot = 657372814,
            kWinButton = 657372814,
            kWinUpDownButton = 1161753905,
            kWinDescription = 1783849836,
            kWinDescTextbox = -1378086417,
            kWinNameLabel = -790179765,
            kWinNameTextbox = -942755395,
            kWinRandomizeButton = 89311489,
            kWinTagTextbox = 88170056,
            kWinButtonUneditableImages = 90971651,
        };
        enum eCommandIDs {
            kCommandTitleButton = 1,
            kCommandRandomizeButton = 2,
        };
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static const unsigned int kNaming_win_opencloseID;  // static const/member (value not captured)
        static const unsigned int kNaming_win_opencloseInstanceID;  // static const/member (value not captured)
        static const unsigned int kNaming_general_click;  // static const/member (value not captured)
        cSPEditorNaming(const SP::cSPEditorNaming *);
        cSPEditorNaming();
        virtual ~cSPEditorNaming();
        virtual int AddRef();
        virtual int Release();
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 HandleMessage(unsigned int, void *);
        void Init(SP::cISPEditorNameProvider *, EA::UTFWin::IWindow *, unsigned int, bool8, unsigned int);
        void Shutdown();
        void SetDataProvider(SP::cISPEditorNameProvider *);
        void SetExpanded(bool8);
        void SetPrompt(const wchar_t *);
        void SetTagField(const wchar_t *);
        const wchar_t * GetTagField();
        void SetParentWin(EA::UTFWin::IWindow *);
        void ResetParentWin();
    private:
        void SetDisplayText(const wchar_t *);
        bool8 mIsExpanded;  // 0x10
        bool8 mAllowNameEdit;  // 0x11
        EA::AutoRefCount_SP__cSPNameGuard_ mNameGuard;  // 0x14
        EA::AutoRefCount_cSPUILayout_ mLayout;  // 0x18
        SP::cISPEditorNameProvider * mpDataProvider;  // 0x1c
        unsigned int mNameType;  // 0x20
        eastl::basic_string_wchar_t_eastl__allocator_ mNamePrompt;  // 0x24
        EA::UTFWin::IWindow * mOriginalParent;  // 0x34
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorNaming) == 0x38, "SP::cSPEditorNaming size mismatch vs pre-release PDB");
}
