#pragma once
// Generated from App1.pdb TPI stream - type_index=0x55125, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace SSL {
        class IStreamSSLSocket;
    }
}

namespace EA {
    class AutoRefCount_EA__SSL__IStreamSSLSocket_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::SSL::IStreamSSLSocket * mpObject;  // 0x0
        AutoRefCount_EA__SSL__IStreamSSLSocket_(EA::SSL::IStreamSSLSocket *, EA::AutoRefCount_EA__SSL__IStreamSSLSocket_::NoAddRef);
        AutoRefCount_EA__SSL__IStreamSSLSocket_(const EA::AutoRefCount_EA__SSL__IStreamSSLSocket_ *);
        AutoRefCount_EA__SSL__IStreamSSLSocket_(EA::SSL::IStreamSSLSocket *);
        AutoRefCount_EA__SSL__IStreamSSLSocket_();
        ~AutoRefCount_EA__SSL__IStreamSSLSocket_();
        EA::AutoRefCount_EA__SSL__IStreamSSLSocket_ * operator=(EA::SSL::IStreamSSLSocket *);
        EA::SSL::IStreamSSLSocket * operator*();
        EA::SSL::IStreamSSLSocket * operator->();
        operator EA::SSL::IStreamSSLSocket *();
        void Reset();
        void Attach(EA::SSL::IStreamSSLSocket *);
        EA::SSL::IStreamSSLSocket * Detach();
        void * * AsPPVoidParam();
        EA::SSL::IStreamSSLSocket * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__SSL__IStreamSSLSocket_) == 0x4, "EA::AutoRefCount_EA__SSL__IStreamSSLSocket_ size mismatch vs pre-release PDB");
}
