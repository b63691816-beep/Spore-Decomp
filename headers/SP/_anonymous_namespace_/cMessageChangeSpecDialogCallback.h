#pragma once
namespace EA { namespace UTFWin { class IWindow; }}
#include "EA/UTFWin/IModalWindowCallback.h"
// Generated from App1.pdb TPI stream - type_index=0x2ab18, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace {
        class cMessageChangeSpecDialogCallback : public EA::UTFWin::IModalWindowCallback
        {
        public:
            cMessageChangeSpecDialogCallback(const cMessageChangeSpecDialogCallback *);
            cMessageChangeSpecDialogCallback();
            virtual void OnModalWindowStart(EA::UTFWin::IWindow *);
            virtual void OnModalWindowEnd(EA::UTFWin::IWindow *, unsigned int);
            virtual ~cMessageChangeSpecDialogCallback();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cMessageChangeSpecDialogCallback) == 0x4, "SP::cMessageChangeSpecDialogCallback size mismatch vs pre-release PDB");
    }
}
