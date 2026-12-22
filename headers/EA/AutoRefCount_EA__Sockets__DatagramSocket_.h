#pragma once
// Generated from App1.pdb TPI stream - type_index=0xbbdc, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Sockets {
        class DatagramSocket;
    }
}

namespace EA {
    class AutoRefCount_EA__Sockets__DatagramSocket_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Sockets::DatagramSocket * mpObject;  // 0x0
        AutoRefCount_EA__Sockets__DatagramSocket_(EA::Sockets::DatagramSocket *, EA::AutoRefCount_EA__Sockets__DatagramSocket_::NoAddRef);
        AutoRefCount_EA__Sockets__DatagramSocket_(const EA::AutoRefCount_EA__Sockets__DatagramSocket_ *);
        AutoRefCount_EA__Sockets__DatagramSocket_(EA::Sockets::DatagramSocket *);
        AutoRefCount_EA__Sockets__DatagramSocket_();
        ~AutoRefCount_EA__Sockets__DatagramSocket_();
        EA::AutoRefCount_EA__Sockets__DatagramSocket_ * operator=(EA::Sockets::DatagramSocket *);
        EA::Sockets::DatagramSocket * operator*();
        EA::Sockets::DatagramSocket * operator->();
        operator EA::Sockets::DatagramSocket *();
        void Reset();
        void Attach(EA::Sockets::DatagramSocket *);
        EA::Sockets::DatagramSocket * Detach();
        void * * AsPPVoidParam();
        EA::Sockets::DatagramSocket * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Sockets__DatagramSocket_) == 0x4, "EA::AutoRefCount_EA__Sockets__DatagramSocket_ size mismatch vs pre-release PDB");
}
