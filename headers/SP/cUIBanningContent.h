#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace SP { class cGameData; }
#include "EA/Messaging/IHandlerRC.h"
#include "EA/UTFWin/IModalWindowCallback.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/AutoRefCount_SP__cGameData_.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
#include "EA/RefCountTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x1d632, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cUIBanningContent : public EA::UTFWin::IModalWindowCallback, public EA::UTFWin::IWinProc, public EA::Messaging::IHandlerRC, public EA::RefCountTemplate_int_
    {
    public:
        enum eBannability {
            kAcceptable = 0,
            kIntrinsic = 1,
            kLocal = 2,
            kAvatar = 3,
        };
        static void Init();
        static void Shutdown();
        static void StartBanMode(bool8);
        static void EndBanMode(bool8);
        static void ShowBanningModeDialog(bool8);
        static void ShowBanningModeFrame(bool8);
        static bool8 CanBanObject(SP::cGameData *);
        static void ShowConfirmationDialog(SP::cGameData *);
        static bool8 IsConfirmationDialogActive();
        static bool8 IsBanModeActive();
        cUIBanningContent(const SP::cUIBanningContent *);
        cUIBanningContent();
        virtual ~cUIBanningContent();
        virtual void OnModalWindowStart(EA::UTFWin::IWindow *);
        virtual void OnModalWindowEnd(EA::UTFWin::IWindow *, unsigned int);
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        virtual int AddRef();
        virtual int Release();
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual void * AsInterface(EA::COM::InterfaceId);
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
    protected:
        static SP::cUIBanningContent::eBannability GetBannability(SP::cGameData *);
        static const wchar_t * GetName(SP::cGameData *);
        static const EA::ResourceMan::Key * GetKey(SP::cGameData *);
        void DoBan(SP::cGameData *);
    private:
        bool8 mInitialized;  // 0x14
        EA::AutoRefCount_cSPUILayout_ mLayout;  // 0x18
        EA::AutoRefCount_EA__UTFWin__IWindow_ mModeWindow;  // 0x1c
        EA::AutoRefCount_EA__UTFWin__IWindow_ mFrameWindow;  // 0x20
        EA::AutoRefCount_SP__cGameData_ mObjectToBan;  // 0x24
        unsigned int mConfirmationResult;  // 0x28
        bool8 mConfirmationActive;  // 0x2c
        bool8 mBanModeActive;  // 0x2d
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cUIBanningContent) == 0x30, "SP::cUIBanningContent size mismatch vs pre-release PDB");
}
