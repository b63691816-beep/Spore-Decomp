#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3e6ce, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Feed {
        class HandshakeParser;
    }
}

namespace EA {
    class AutoRefCount_SP__Feed__HandshakeParser_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::Feed::HandshakeParser * mpObject;  // 0x0
        AutoRefCount_SP__Feed__HandshakeParser_(SP::Feed::HandshakeParser *, EA::AutoRefCount_SP__Feed__HandshakeParser_::NoAddRef);
        AutoRefCount_SP__Feed__HandshakeParser_(const EA::AutoRefCount_SP__Feed__HandshakeParser_ *);
        AutoRefCount_SP__Feed__HandshakeParser_(SP::Feed::HandshakeParser *);
        AutoRefCount_SP__Feed__HandshakeParser_();
        ~AutoRefCount_SP__Feed__HandshakeParser_();
        EA::AutoRefCount_SP__Feed__HandshakeParser_ * operator=(SP::Feed::HandshakeParser *);
        SP::Feed::HandshakeParser * operator*();
        SP::Feed::HandshakeParser * operator->();
        operator SP::Feed::HandshakeParser *();
        void Reset();
        void Attach(SP::Feed::HandshakeParser *);
        SP::Feed::HandshakeParser * Detach();
        void * * AsPPVoidParam();
        SP::Feed::HandshakeParser * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__Feed__HandshakeParser_) == 0x4, "EA::AutoRefCount_SP__Feed__HandshakeParser_ size mismatch vs pre-release PDB");
}
