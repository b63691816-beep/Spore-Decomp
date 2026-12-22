#pragma once
namespace EA { namespace UTFWin { class IModalWindowCallback; }}
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
#include "EA/UTFWin/CustomWinProc.h"
// Generated from App1.pdb TPI stream - type_index=0x3de27, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

#include "cSPUILayout.h"

namespace SP {
    namespace Pollen {
        namespace {
            class cOfflineConfirmationDialog : public EA::UTFWin::CustomWinProc
            {
            public:
                virtual int Release();
                virtual unsigned int GetEventMask();
                bool8 Init();
                void Show(EA::UTFWin::IModalWindowCallback *);
                virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
            protected:
                cSPUILayout mLayout;  // 0xc
            public:
                cOfflineConfirmationDialog(const cOfflineConfirmationDialog *);
                cOfflineConfirmationDialog();
                virtual ~cOfflineConfirmationDialog();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(cOfflineConfirmationDialog) == 0x18, "SP::Pollen::cOfflineConfirmationDialog size mismatch vs pre-release PDB");
        }
    }
}
