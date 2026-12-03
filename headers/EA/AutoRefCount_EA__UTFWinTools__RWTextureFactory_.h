#pragma once
// Generated from App1.pdb TPI stream - type_index=0x1ee4e, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinTools {
        class RWTextureFactory;
    }
}

namespace EA {
    class AutoRefCount_EA__UTFWinTools__RWTextureFactory_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::UTFWinTools::RWTextureFactory * mpObject;  // 0x0
        AutoRefCount_EA__UTFWinTools__RWTextureFactory_(EA::UTFWinTools::RWTextureFactory *, EA::AutoRefCount_EA__UTFWinTools__RWTextureFactory_::NoAddRef);
        AutoRefCount_EA__UTFWinTools__RWTextureFactory_(const EA::AutoRefCount_EA__UTFWinTools__RWTextureFactory_ *);
        AutoRefCount_EA__UTFWinTools__RWTextureFactory_(EA::UTFWinTools::RWTextureFactory *);
        AutoRefCount_EA__UTFWinTools__RWTextureFactory_();
        ~AutoRefCount_EA__UTFWinTools__RWTextureFactory_();
        EA::AutoRefCount_EA__UTFWinTools__RWTextureFactory_ * operator=(EA::UTFWinTools::RWTextureFactory *);
        EA::UTFWinTools::RWTextureFactory * operator*();
        EA::UTFWinTools::RWTextureFactory * operator->();
        operator EA::UTFWinTools::RWTextureFactory *();
        void Reset();
        void Attach(EA::UTFWinTools::RWTextureFactory *);
        EA::UTFWinTools::RWTextureFactory * Detach();
        void * * AsPPVoidParam();
        EA::UTFWinTools::RWTextureFactory * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__UTFWinTools__RWTextureFactory_) == 0x4, "EA::AutoRefCount_EA__UTFWinTools__RWTextureFactory_ size mismatch vs pre-release PDB");
}
