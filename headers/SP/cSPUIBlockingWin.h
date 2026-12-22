#pragma once
namespace EA { namespace UTFWin { class Message; }}
#include "EA/UTFWin/CustomWindow.h"
// Generated from App1.pdb TPI stream - type_index=0x13cf5, size=0x1f8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPUIBlockingWin : public EA::UTFWin::CustomWindow
    {
    public:
        cSPUIBlockingWin(const SP::cSPUIBlockingWin *);
        cSPUIBlockingWin();
        virtual ~cSPUIBlockingWin();
        virtual bool8 DoMessage(const EA::UTFWin::Message *);
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPUIBlockingWin) == 0x1f8, "SP::cSPUIBlockingWin size mismatch vs pre-release PDB");
}
