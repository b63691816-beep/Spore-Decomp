#pragma once
// Generated from App1.pdb TPI stream - type_index=0x43eba, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Internet {
        class FTPClientLowLevel;
    }
}

namespace EA {
    class AutoRefCount_EA__Internet__FTPClientLowLevel_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Internet::FTPClientLowLevel * mpObject;  // 0x0
        AutoRefCount_EA__Internet__FTPClientLowLevel_(EA::Internet::FTPClientLowLevel *, EA::AutoRefCount_EA__Internet__FTPClientLowLevel_::NoAddRef);
        AutoRefCount_EA__Internet__FTPClientLowLevel_(const EA::AutoRefCount_EA__Internet__FTPClientLowLevel_ *);
        AutoRefCount_EA__Internet__FTPClientLowLevel_(EA::Internet::FTPClientLowLevel *);
        AutoRefCount_EA__Internet__FTPClientLowLevel_();
        ~AutoRefCount_EA__Internet__FTPClientLowLevel_();
        EA::AutoRefCount_EA__Internet__FTPClientLowLevel_ * operator=(EA::Internet::FTPClientLowLevel *);
        EA::Internet::FTPClientLowLevel * operator*();
        EA::Internet::FTPClientLowLevel * operator->();
        operator EA::Internet::FTPClientLowLevel *();
        void Reset();
        void Attach(EA::Internet::FTPClientLowLevel *);
        EA::Internet::FTPClientLowLevel * Detach();
        void * * AsPPVoidParam();
        EA::Internet::FTPClientLowLevel * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Internet__FTPClientLowLevel_) == 0x4, "EA::AutoRefCount_EA__Internet__FTPClientLowLevel_ size mismatch vs pre-release PDB");
}
