#pragma once
namespace EA { namespace UTFWin { class IWindow; }}
#include "EA/UTFWin/IModalWindowCallback.h"
// Generated from App1.pdb TPI stream - type_index=0x28a82, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace {
        class cMessageGameEventCallback_68123730_ : public EA::UTFWin::IModalWindowCallback
        {
        public:
            bool8 mbActive;  // 0x4
            cMessageGameEventCallback_68123730_(const cMessageGameEventCallback_68123730_ *);
            cMessageGameEventCallback_68123730_();
            virtual void OnModalWindowStart(EA::UTFWin::IWindow *);
            virtual void OnModalWindowEnd(EA::UTFWin::IWindow *, unsigned int);
            virtual ~cMessageGameEventCallback_68123730_();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cMessageGameEventCallback_68123730_) == 0x8, "SP::cMessageGameEventCallback_68123730_ size mismatch vs pre-release PDB");
    }
}
