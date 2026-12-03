#pragma once
// Generated from App1.pdb TPI stream - type_index=0x10f80, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cDebugDrawGroup
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        virtual ~cDebugDrawGroup();
        int AddRef();
        int Release();
    protected:
        int mRefCount;  // 0x4
    public:
        cDebugDrawGroup(const SP::cDebugDrawGroup *);
        cDebugDrawGroup();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cDebugDrawGroup) == 0x8, "SP::cDebugDrawGroup size mismatch vs pre-release PDB");
}
