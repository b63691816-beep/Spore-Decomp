#pragma once
// Generated from App1.pdb TPI stream - type_index=0x185cd, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cRuntimeCreatureResource;
}

namespace EA {
    class AutoRefCount_SP__cRuntimeCreatureResource_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::cRuntimeCreatureResource * mpObject;  // 0x0
        AutoRefCount_SP__cRuntimeCreatureResource_(SP::cRuntimeCreatureResource *, EA::AutoRefCount_SP__cRuntimeCreatureResource_::NoAddRef);
        AutoRefCount_SP__cRuntimeCreatureResource_(const EA::AutoRefCount_SP__cRuntimeCreatureResource_ *);
        AutoRefCount_SP__cRuntimeCreatureResource_(SP::cRuntimeCreatureResource *);
        AutoRefCount_SP__cRuntimeCreatureResource_();
        ~AutoRefCount_SP__cRuntimeCreatureResource_();
        EA::AutoRefCount_SP__cRuntimeCreatureResource_ * operator=(SP::cRuntimeCreatureResource *);
        SP::cRuntimeCreatureResource * operator*();
        SP::cRuntimeCreatureResource * operator->();
        operator SP::cRuntimeCreatureResource *();
        void Reset();
        void Attach(SP::cRuntimeCreatureResource *);
        SP::cRuntimeCreatureResource * Detach();
        void * * AsPPVoidParam();
        SP::cRuntimeCreatureResource * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__cRuntimeCreatureResource_) == 0x4, "EA::AutoRefCount_SP__cRuntimeCreatureResource_ size mismatch vs pre-release PDB");
}
