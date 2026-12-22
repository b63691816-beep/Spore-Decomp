#pragma once
#include "EA/Callstack/AddressRepEntry.h"
// Generated from App1.pdb TPI stream - type_index=0x53c4b, size=0x48
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Callstack {
        class AddressRepEntry;
    }
}

namespace eastl {
    class pair_void_const___const_EA__Callstack__AddressRepEntry_
    {
    public:
        const void * first;  // 0x0
        EA::Callstack::AddressRepEntry second;  // 0x4
        pair_void_const___const_EA__Callstack__AddressRepEntry_(const eastl::pair_void_const___const_EA__Callstack__AddressRepEntry_ *);
        pair_void_const___const_EA__Callstack__AddressRepEntry_(const void * *, const EA::Callstack::AddressRepEntry *);
        pair_void_const___const_EA__Callstack__AddressRepEntry_();
        ~pair_void_const___const_EA__Callstack__AddressRepEntry_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_void_const___const_EA__Callstack__AddressRepEntry_) == 0x48, "eastl::pair_void_const___const_EA__Callstack__AddressRepEntry_ size mismatch vs pre-release PDB");
}
