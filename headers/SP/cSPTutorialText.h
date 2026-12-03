#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
#include "EA/Messaging/IHandlerRC.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x331d7, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPTutorialText : public EA::Messaging::IHandlerRC, public EA::UTFWin::IWinProc, private EA::RefCountVTemplate_int_
    {
    public:
        enum eControlIDs {
            kWinRoot = -1,
            kWinTextPanel = 71682475,
            kWinOkButton = 71682461,
            kWinLetterboxTop = 72356554,
            kWinLetterboxBottom = 72360912,
            kWinOkButtonGlow = 95789768,
            kWinBlackScreen = 98278473,
        };
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPTutorialText(const SP::cSPTutorialText *);
        cSPTutorialText();
        virtual ~cSPTutorialText();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        void Init();
        void Shutdown();
        void SetModal(bool8);
        void SetVisibility(bool8);
        void SetTextVisibility(bool8);
        void SetButtonVisibility(bool8);
        bool8 GetButtonVisibility();
        bool8 GetLetterboxVisibility();
        void SetLetterboxVisibility(bool8);
        void SetDisplayText(const wchar_t *);
        void SetBlackScreenVisibility(bool8);
    private:
        EA::AutoRefCount_cSPUILayout_ mLayout;  // 0x10
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinTextPanel;  // 0x14
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinOkButton;  // 0x18
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinOkButtonGlow;  // 0x1c
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinLetterboxTop;  // 0x20
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinLetterboxBottom;  // 0x24
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinBlackScreen;  // 0x28
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinRoot;  // 0x2c
        bool8 mAmModal;  // 0x30
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPTutorialText) == 0x34, "SP::cSPTutorialText size mismatch vs pre-release PDB");
}
