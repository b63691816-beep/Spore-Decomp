#pragma once
// Generated from App1.pdb TPI stream - type_index=0x100b9, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Feed {
        class AtomDocument;
    }
}

namespace EA {
    class AutoRefCount_SP__Feed__AtomDocument_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::Feed::AtomDocument * mpObject;  // 0x0
        AutoRefCount_SP__Feed__AtomDocument_(SP::Feed::AtomDocument *, EA::AutoRefCount_SP__Feed__AtomDocument_::NoAddRef);
        AutoRefCount_SP__Feed__AtomDocument_(const EA::AutoRefCount_SP__Feed__AtomDocument_ *);
        AutoRefCount_SP__Feed__AtomDocument_(SP::Feed::AtomDocument *);
        AutoRefCount_SP__Feed__AtomDocument_();
        ~AutoRefCount_SP__Feed__AtomDocument_();
        EA::AutoRefCount_SP__Feed__AtomDocument_ * operator=(SP::Feed::AtomDocument *);
        SP::Feed::AtomDocument * operator*();
        SP::Feed::AtomDocument * operator->();
        operator SP::Feed::AtomDocument *();
        void Reset();
        void Attach(SP::Feed::AtomDocument *);
        SP::Feed::AtomDocument * Detach();
        void * * AsPPVoidParam();
        SP::Feed::AtomDocument * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__Feed__AtomDocument_) == 0x4, "EA::AutoRefCount_SP__Feed__AtomDocument_ size mismatch vs pre-release PDB");
}
