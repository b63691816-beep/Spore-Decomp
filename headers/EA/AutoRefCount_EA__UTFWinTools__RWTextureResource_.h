#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3b4ee, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinTools {
        class RWTextureResource;
    }
}

namespace EA {
    class AutoRefCount_EA__UTFWinTools__RWTextureResource_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::UTFWinTools::RWTextureResource * mpObject;  // 0x0
        AutoRefCount_EA__UTFWinTools__RWTextureResource_(EA::UTFWinTools::RWTextureResource *, EA::AutoRefCount_EA__UTFWinTools__RWTextureResource_::NoAddRef);
        AutoRefCount_EA__UTFWinTools__RWTextureResource_(const EA::AutoRefCount_EA__UTFWinTools__RWTextureResource_ *);
        AutoRefCount_EA__UTFWinTools__RWTextureResource_(EA::UTFWinTools::RWTextureResource *);
        AutoRefCount_EA__UTFWinTools__RWTextureResource_();
        ~AutoRefCount_EA__UTFWinTools__RWTextureResource_();
        EA::AutoRefCount_EA__UTFWinTools__RWTextureResource_ * operator=(EA::UTFWinTools::RWTextureResource *);
        EA::UTFWinTools::RWTextureResource * operator*();
        EA::UTFWinTools::RWTextureResource * operator->();
        operator EA::UTFWinTools::RWTextureResource *();
        void Reset();
        void Attach(EA::UTFWinTools::RWTextureResource *);
        EA::UTFWinTools::RWTextureResource * Detach();
        void * * AsPPVoidParam();
        EA::UTFWinTools::RWTextureResource * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__UTFWinTools__RWTextureResource_) == 0x4, "EA::AutoRefCount_EA__UTFWinTools__RWTextureResource_ size mismatch vs pre-release PDB");
}
