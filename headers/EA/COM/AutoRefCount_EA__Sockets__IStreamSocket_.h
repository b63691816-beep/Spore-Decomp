#pragma once
// Generated from App1.pdb TPI stream - type_index=0x10902, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Sockets {
        class IStreamSocket;
    }
}

namespace EA {
    namespace COM {
        class AutoRefCount_EA__Sockets__IStreamSocket_
        {
        public:
        enum NoAddRef {
                kNoAddRef = 0,
            };
            EA::Sockets::IStreamSocket * mpObject;  // 0x0
            AutoRefCount_EA__Sockets__IStreamSocket_(EA::Sockets::IStreamSocket *, EA::COM::AutoRefCount_EA__Sockets__IStreamSocket_::NoAddRef);
            AutoRefCount_EA__Sockets__IStreamSocket_(const EA::COM::AutoRefCount_EA__Sockets__IStreamSocket_ *);
            AutoRefCount_EA__Sockets__IStreamSocket_(EA::Sockets::IStreamSocket *);
            AutoRefCount_EA__Sockets__IStreamSocket_();
            ~AutoRefCount_EA__Sockets__IStreamSocket_();
            EA::COM::AutoRefCount_EA__Sockets__IStreamSocket_ * operator=(EA::Sockets::IStreamSocket *);
            EA::Sockets::IStreamSocket * operator*();
            EA::Sockets::IStreamSocket * operator->();
            operator EA::Sockets::IStreamSocket *();
            void Reset();
            void Attach(EA::Sockets::IStreamSocket *);
            EA::Sockets::IStreamSocket * Detach();
            void * * AsPPVoidParam();
            EA::Sockets::IStreamSocket * * AsPPTypeParam();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AutoRefCount_EA__Sockets__IStreamSocket_) == 0x4, "EA::COM::AutoRefCount_EA__Sockets__IStreamSocket_ size mismatch vs pre-release PDB");
    }
}
