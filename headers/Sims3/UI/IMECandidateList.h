#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace App { class IMECandidateListData; }}
namespace EA { namespace UTFWin { class IWindow; }}
#include "EA/Messaging/IHandler.h"
#include "EA/UTFWin/CustomWindow.h"
#include "EA/AutoRefCount_EA__Text__Font_.h"
#include "EA/AutoRefCount_EA__UTFWinControls__WinGrid_.h"
#include "EA/AutoRefCount_EA__UTFWin__Window_.h"
#include "EA/RefCountTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x4d71b, size=0x238
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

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

namespace Sims3 {
    namespace UI {
        class IMECandidateList : public EA::UTFWin::CustomWindow, public EA::Messaging::IHandler, public EA::RefCountTemplate_int_
        {
        public:
        enum Flags {
                kFlagsNone = 0,
                kFlagsDefault = 0,
            };
        enum CandidateListFontColor {
                kCandidateListFontColorForeground = 0,
                kCandidateListFontColorBackground = 1,
                kCandidateListFontColorDisabledForeground = 2,
                kCandidateListFontColorDisabledBackground = 3,
                kCandidateListFontColorHilitedForeground = 4,
                kCandidateListFontColorHilitedBackground = 5,
                kCandidateListFontColorCount = 6,
            };
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            IMECandidateList(const Sims3::UI::IMECandidateList *);
            IMECandidateList();
            virtual ~IMECandidateList();
            virtual bool8 HandleMessage(unsigned int, void *);
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual int AddRef();
            virtual int Release();
            EA::UTFWin::IWindow * AsIWindow();
            bool8 Init(EA::Messaging::Server *);
            virtual bool8 Shutdown();
        protected:
            virtual void SetCandidateListData(EA::App::IMECandidateListData *);
            virtual void SetCandidateListSelectionPosition(EA::App::IMECandidateListData *);
            virtual void SetupWindow(EA::App::IMECandidateListData *);
            EA::Messaging::Server * mpMessageServer;  // 0x204
            bool8 mbCandidateListInitialized;  // 0x208
            int mnCandidateListFlags;  // 0x20c
            unsigned int mCandidateListFontColors[6];  // 0x210  (was [24] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
            EA::AutoRefCount_EA__UTFWin__Window_ mpWinPreviousFocus;  // 0x228
            EA::AutoRefCount_EA__UTFWinControls__WinGrid_ mpWinGrid;  // 0x22c
            const EA::Text::TextStyle * mpCandidateListTextStyle;  // 0x230
            EA::AutoRefCount_EA__Text__Font_ mpCandidateListFont;  // 0x234
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IMECandidateList) == 0x238, "Sims3::UI::IMECandidateList size mismatch vs pre-release PDB");
    }
}
