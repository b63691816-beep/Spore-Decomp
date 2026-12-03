#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3e74d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Feed {
        class AtomParser;
    }
}

namespace EA {
    class AutoRefCount_SP__Feed__AtomParser_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::Feed::AtomParser * mpObject;  // 0x0
        AutoRefCount_SP__Feed__AtomParser_(SP::Feed::AtomParser *, EA::AutoRefCount_SP__Feed__AtomParser_::NoAddRef);
        AutoRefCount_SP__Feed__AtomParser_(const EA::AutoRefCount_SP__Feed__AtomParser_ *);
        AutoRefCount_SP__Feed__AtomParser_(SP::Feed::AtomParser *);
        AutoRefCount_SP__Feed__AtomParser_();
        ~AutoRefCount_SP__Feed__AtomParser_();
        EA::AutoRefCount_SP__Feed__AtomParser_ * operator=(SP::Feed::AtomParser *);
        SP::Feed::AtomParser * operator*();
        SP::Feed::AtomParser * operator->();
        operator SP::Feed::AtomParser *();
        void Reset();
        void Attach(SP::Feed::AtomParser *);
        SP::Feed::AtomParser * Detach();
        void * * AsPPVoidParam();
        SP::Feed::AtomParser * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__Feed__AtomParser_) == 0x4, "EA::AutoRefCount_SP__Feed__AtomParser_ size mismatch vs pre-release PDB");
}
