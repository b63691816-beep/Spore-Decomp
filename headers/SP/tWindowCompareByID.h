#pragma once
namespace EA { namespace UTFWin { class IWindow; }}
// Generated from App1.pdb TPI stream - type_index=0x407af, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class tWindowCompareByID
    {
    public:
        bool8 operator()(const EA::UTFWin::IWindow *, const EA::UTFWin::IWindow *);
    };

    static_assert(sizeof(tWindowCompareByID) == 0x1, "SP::tWindowCompareByID size mismatch vs pre-release PDB");
}
