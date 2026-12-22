#pragma once
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Transform; }}
#include "EA/UTFWin/CustomWinProc.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
// Generated from App1.pdb TPI stream - type_index=0x3e148, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace {
        class cNetworkWinProc : public EA::UTFWin::CustomWinProc
        {
        public:
            EA::AutoRefCount_EA__UTFWin__IWindow_ mpWindow;  // 0xc
            float mStartTime;  // 0x10
            cNetworkWinProc(const cNetworkWinProc *);
            cNetworkWinProc(EA::UTFWin::IWindow *);
            virtual unsigned int GetEventMask();
            virtual bool8 OnTick(EA::UTFWin::IWindow *);
            virtual void OnUpdateTransform(EA::UTFWin::IWindow *, EA::UTFWin::Transform *);
            virtual bool8 OnAttach(EA::UTFWin::IWindow *);
            virtual ~cNetworkWinProc();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cNetworkWinProc) == 0x14, "SP::cNetworkWinProc size mismatch vs pre-release PDB");
    }
}
