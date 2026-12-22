#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1a14a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.
// FLATTENED (wrongly-nested-namespace-instead-of-nested-class): the PDB
// dump originally used a wrongly-nested-namespace shape that collides with
// the real SP::cTestSystem class - flattened to top-level.

namespace SP {
    class cTestSystem_cRunningTestInfo_cUserData
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        virtual ~cTestSystem_cRunningTestInfo_cUserData();
        cTestSystem_cRunningTestInfo_cUserData(const SP::cTestSystem_cRunningTestInfo_cUserData *);
        cTestSystem_cRunningTestInfo_cUserData();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTestSystem_cRunningTestInfo_cUserData) == 0x4, "SP::cTestSystem::cRunningTestInfo::cUserData size mismatch vs pre-release PDB");
}
