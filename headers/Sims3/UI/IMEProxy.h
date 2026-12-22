#pragma once
#include "EA/COM/InterfaceId.h"
namespace Sims3 { namespace UI { class IMECandidateList; }}
namespace Sims3 { namespace UI { class IMEComposition; }}
#include "EA/AutoRefCount_Sims3__UI__IMECandidateList_.h"
#include "EA/AutoRefCount_Sims3__UI__IMEComposition_.h"
#include "EA/Point2DT_int_.h"
#include "EA/RefCounted_EA__Messaging__IHandlerRC_EA__Thread__AtomicInt_int__0_.h"
#include "EA/Thread/AtomicInt_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x4d72f, size=0x44
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace App {
        class IMEServerWin32;
    }
}
namespace EA {
    namespace Messaging {
        class Server;
    }
}
namespace EA {
    namespace Text {
        class TextStyle;
    }
}
namespace EA {
    namespace UTFWin {
        class IWindow;
    }
}
namespace EA {
    namespace UTFWin {
        class IWindowMgr;
    }
}

namespace Sims3 {
    namespace UI {
        class IMEProxy : public EA::RefCounted_EA__Messaging__IHandlerRC_EA__Thread__AtomicInt_int__0_
        {
        public:
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            IMEProxy(const Sims3::UI::IMEProxy *);
            IMEProxy();
            virtual ~IMEProxy();
            virtual bool8 HandleMessage(unsigned int, void *);
            void * AsInterface(EA::COM::InterfaceId);
            bool8 Update();
            bool8 Init(EA::App::IMEServerWin32 *, EA::Messaging::Server *);
            bool8 Shutdown();
            bool8 GetCompositionWinEnabled();
            void SetCompositionWinEnabled(bool8);
            Sims3::UI::IMEComposition * GetCompositionWin();
            bool8 GetCandidateListWinEnabled();
            void SetCandidateListWinEnabled(bool8);
            Sims3::UI::IMECandidateList * GetCandidateListWin();
            bool8 GetNonTextEditCompositionEnabled();
            void SetNonTextEditCompositionEnabled(bool8);
        protected:
            void StartComposition();
            void EndComposition();
            void StartCandidateList();
            void EndCandidateList();
            void SetupDefaultFonts();
            bool8 mbInitialized;  // 0x8
            unsigned int mnTickCount;  // 0xc
            EA::Messaging::Server * mpMessageServer;  // 0x10
            EA::Point2DT_int_ mPtCompositionWindow;  // 0x14
            bool8 mbNonTextEditCompositionEnabled;  // 0x1c
            EA::App::IMEServerWin32 * mpIMEServer;  // 0x20
            EA::UTFWin::IWindowMgr * mpWinMgr;  // 0x24
            EA::UTFWin::IWindow * mpWinLastFocus;  // 0x28
            bool8 mbWinCompositionEnabled;  // 0x2c
            EA::AutoRefCount_Sims3__UI__IMEComposition_ mpWinComposition;  // 0x30
            EA::Text::TextStyle * mpWinCompositionTextStyle;  // 0x34
            bool8 mbWinCandidateListEnabled;  // 0x38
            EA::AutoRefCount_Sims3__UI__IMECandidateList_ mpWinCandidateList;  // 0x3c
            EA::Text::TextStyle * mpWinCandidateListTextStyle;  // 0x40
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IMEProxy) == 0x44, "Sims3::UI::IMEProxy size mismatch vs pre-release PDB");
    }
}
