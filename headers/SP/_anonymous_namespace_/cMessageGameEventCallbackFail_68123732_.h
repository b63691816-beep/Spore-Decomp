#pragma once
namespace EA { namespace UTFWin { class IWindow; }}
#include "EA/UTFWin/IModalWindowCallback.h"
// Generated from App1.pdb TPI stream - type_index=0x28a9c, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace {
        class cMessageGameEventCallbackFail_68123732_ : public EA::UTFWin::IModalWindowCallback
        {
        public:
            bool8 mbActive;  // 0x4
            cMessageGameEventCallbackFail_68123732_(const cMessageGameEventCallbackFail_68123732_ *);
            cMessageGameEventCallbackFail_68123732_();
            virtual void OnModalWindowStart(EA::UTFWin::IWindow *);
            virtual void OnModalWindowEnd(EA::UTFWin::IWindow *, unsigned int);
            virtual ~cMessageGameEventCallbackFail_68123732_();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cMessageGameEventCallbackFail_68123732_) == 0x8, "SP::cMessageGameEventCallbackFail_68123732_ size mismatch vs pre-release PDB");
    }
}
