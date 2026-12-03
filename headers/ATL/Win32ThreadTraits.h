#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2ff19, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class Win32ThreadTraits
    {
    public:
        static void * CreateThread(_SECURITY_ATTRIBUTES *, unsigned long, unsigned long (__near_std *)(void *), void *, unsigned long, unsigned long *);
    };

    static_assert(sizeof(Win32ThreadTraits) == 0x1, "ATL::Win32ThreadTraits size mismatch vs pre-release PDB");
}
