#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4d5ee, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace Sims3 {
    namespace UI {
        class IMEComposition;
    }
}

namespace EA {
    class AutoRefCount_Sims3__UI__IMEComposition_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        Sims3::UI::IMEComposition * mpObject;  // 0x0
        AutoRefCount_Sims3__UI__IMEComposition_(Sims3::UI::IMEComposition *, EA::AutoRefCount_Sims3__UI__IMEComposition_::NoAddRef);
        AutoRefCount_Sims3__UI__IMEComposition_(const EA::AutoRefCount_Sims3__UI__IMEComposition_ *);
        AutoRefCount_Sims3__UI__IMEComposition_(Sims3::UI::IMEComposition *);
        AutoRefCount_Sims3__UI__IMEComposition_();
        ~AutoRefCount_Sims3__UI__IMEComposition_();
        EA::AutoRefCount_Sims3__UI__IMEComposition_ * operator=(Sims3::UI::IMEComposition *);
        Sims3::UI::IMEComposition * operator*();
        Sims3::UI::IMEComposition * operator->();
        operator Sims3::UI::IMEComposition *();
        void Reset();
        void Attach(Sims3::UI::IMEComposition *);
        Sims3::UI::IMEComposition * Detach();
        void * * AsPPVoidParam();
        Sims3::UI::IMEComposition * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_Sims3__UI__IMEComposition_) == 0x4, "EA::AutoRefCount_Sims3__UI__IMEComposition_ size mismatch vs pre-release PDB");
}
