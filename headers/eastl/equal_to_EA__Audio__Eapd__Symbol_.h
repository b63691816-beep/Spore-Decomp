#pragma once
namespace EA { namespace Audio { namespace Eapd { class Symbol; }}}
#include "eastl/binary_function_EA__Audio__Eapd__Symbol_EA__Audio__Eapd__Symbol_bool_.h"
// Generated from App1.pdb TPI stream - type_index=0x5c9a7, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class equal_to_EA__Audio__Eapd__Symbol_ : public eastl::binary_function_EA__Audio__Eapd__Symbol_EA__Audio__Eapd__Symbol_bool_
    {
    public:
        bool8 operator()(const EA::Audio::Eapd::Symbol *, const EA::Audio::Eapd::Symbol *);
    };

    static_assert(sizeof(equal_to_EA__Audio__Eapd__Symbol_) == 0x1, "eastl::equal_to_EA__Audio__Eapd__Symbol_ size mismatch vs pre-release PDB");
}
