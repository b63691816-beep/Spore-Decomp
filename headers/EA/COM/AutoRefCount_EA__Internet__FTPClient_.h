#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4c9bc, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Internet {
        class FTPClient;
    }
}

namespace EA {
    namespace COM {
        class AutoRefCount_EA__Internet__FTPClient_
        {
        public:
        enum NoAddRef {
                kNoAddRef = 0,
            };
            EA::Internet::FTPClient * mpObject;  // 0x0
            AutoRefCount_EA__Internet__FTPClient_(EA::Internet::FTPClient *, EA::COM::AutoRefCount_EA__Internet__FTPClient_::NoAddRef);
            AutoRefCount_EA__Internet__FTPClient_(const EA::COM::AutoRefCount_EA__Internet__FTPClient_ *);
            AutoRefCount_EA__Internet__FTPClient_(EA::Internet::FTPClient *);
            AutoRefCount_EA__Internet__FTPClient_();
            ~AutoRefCount_EA__Internet__FTPClient_();
            EA::COM::AutoRefCount_EA__Internet__FTPClient_ * operator=(EA::Internet::FTPClient *);
            EA::Internet::FTPClient * operator*();
            EA::Internet::FTPClient * operator->();
            operator EA::Internet::FTPClient *();
            void Reset();
            void Attach(EA::Internet::FTPClient *);
            EA::Internet::FTPClient * Detach();
            void * * AsPPVoidParam();
            EA::Internet::FTPClient * * AsPPTypeParam();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AutoRefCount_EA__Internet__FTPClient_) == 0x4, "EA::COM::AutoRefCount_EA__Internet__FTPClient_ size mismatch vs pre-release PDB");
    }
}
