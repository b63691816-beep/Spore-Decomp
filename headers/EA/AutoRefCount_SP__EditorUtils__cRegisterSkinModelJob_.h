#pragma once
// Generated from App1.pdb TPI stream - type_index=0x37192, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace EditorUtils {
        class cRegisterSkinModelJob;
    }
}

namespace EA {
    class AutoRefCount_SP__EditorUtils__cRegisterSkinModelJob_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        SP::EditorUtils::cRegisterSkinModelJob * mpObject;  // 0x0
        AutoRefCount_SP__EditorUtils__cRegisterSkinModelJob_(SP::EditorUtils::cRegisterSkinModelJob *, EA::AutoRefCount_SP__EditorUtils__cRegisterSkinModelJob_::NoAddRef);
        AutoRefCount_SP__EditorUtils__cRegisterSkinModelJob_(const EA::AutoRefCount_SP__EditorUtils__cRegisterSkinModelJob_ *);
        AutoRefCount_SP__EditorUtils__cRegisterSkinModelJob_(SP::EditorUtils::cRegisterSkinModelJob *);
        AutoRefCount_SP__EditorUtils__cRegisterSkinModelJob_();
        ~AutoRefCount_SP__EditorUtils__cRegisterSkinModelJob_();
        EA::AutoRefCount_SP__EditorUtils__cRegisterSkinModelJob_ * operator=(SP::EditorUtils::cRegisterSkinModelJob *);
        SP::EditorUtils::cRegisterSkinModelJob * operator*();
        SP::EditorUtils::cRegisterSkinModelJob * operator->();
        operator SP::EditorUtils::cRegisterSkinModelJob *();
        void Reset();
        void Attach(SP::EditorUtils::cRegisterSkinModelJob *);
        SP::EditorUtils::cRegisterSkinModelJob * Detach();
        void * * AsPPVoidParam();
        SP::EditorUtils::cRegisterSkinModelJob * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_SP__EditorUtils__cRegisterSkinModelJob_) == 0x4, "EA::AutoRefCount_SP__EditorUtils__cRegisterSkinModelJob_ size mismatch vs pre-release PDB");
}
