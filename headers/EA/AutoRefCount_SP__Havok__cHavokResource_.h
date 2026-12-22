#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2f171, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Havok {
        class cHavokResource;
    }
}

namespace EA {
    class AutoRefCount_SP__Havok__cHavokResource_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::Havok::cHavokResource * mpObject;  // 0x0
        AutoRefCount_SP__Havok__cHavokResource_(SP::Havok::cHavokResource *, EA::AutoRefCount_SP__Havok__cHavokResource_::NoAddRef);
        AutoRefCount_SP__Havok__cHavokResource_(const EA::AutoRefCount_SP__Havok__cHavokResource_ *);
        AutoRefCount_SP__Havok__cHavokResource_(SP::Havok::cHavokResource *);
        AutoRefCount_SP__Havok__cHavokResource_();
        ~AutoRefCount_SP__Havok__cHavokResource_();
        EA::AutoRefCount_SP__Havok__cHavokResource_ * operator=(SP::Havok::cHavokResource *);
        SP::Havok::cHavokResource * operator*();
        SP::Havok::cHavokResource * operator->();
        operator SP::Havok::cHavokResource *();
        void Reset();
        void Attach(SP::Havok::cHavokResource *);
        SP::Havok::cHavokResource * Detach();
        void * * AsPPVoidParam();
        SP::Havok::cHavokResource * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__Havok__cHavokResource_) == 0x4, "EA::AutoRefCount_SP__Havok__cHavokResource_ size mismatch vs pre-release PDB");
}
