#pragma once
namespace EA { namespace UTFWin { class IWindow; }}
#include "EA/UTFWin/CustomWinProc.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x3de16, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

#include "cSPUILayout.h"
class cSPVector4;

namespace SP {
    namespace Pollen {
        namespace {
            class cConnectingDialog : public EA::UTFWin::CustomWinProc
            {
            public:
                cConnectingDialog(const cConnectingDialog *);
                cConnectingDialog();
                virtual ~cConnectingDialog();
                bool8 Init();
                void Show(const char *);
                void HandleResults(bool8);
                virtual unsigned int GetEventMask();
                virtual bool8 OnTick(EA::UTFWin::IWindow *);
                virtual bool8 OnAttach(EA::UTFWin::IWindow *);
            protected:
                void end_dialog(bool8);
                EA::AutoRefCount_EA__UTFWin__IWindow_ mpWindow;  // 0xc
                float mStartTime;  // 0x10
                float mTimeout;  // 0x14
                bool8 mEndConnecting;  // 0x18
                bool8 mEndConnected;  // 0x19
                cSPVector4 mRotation;  // 0x1c
                cSPUILayout mLayout;  // 0x2c
            public:
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(cConnectingDialog) == 0x38, "SP::Pollen::cConnectingDialog size mismatch vs pre-release PDB");
        }
    }
}
