#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4d684, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace Sims3 {
    namespace UI {
        class IMECandidateList;
    }
}

namespace EA {
    class AutoRefCount_Sims3__UI__IMECandidateList_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        Sims3::UI::IMECandidateList * mpObject;  // 0x0
        AutoRefCount_Sims3__UI__IMECandidateList_(Sims3::UI::IMECandidateList *, EA::AutoRefCount_Sims3__UI__IMECandidateList_::NoAddRef);
        AutoRefCount_Sims3__UI__IMECandidateList_(const EA::AutoRefCount_Sims3__UI__IMECandidateList_ *);
        AutoRefCount_Sims3__UI__IMECandidateList_(Sims3::UI::IMECandidateList *);
        AutoRefCount_Sims3__UI__IMECandidateList_();
        ~AutoRefCount_Sims3__UI__IMECandidateList_();
        EA::AutoRefCount_Sims3__UI__IMECandidateList_ * operator=(Sims3::UI::IMECandidateList *);
        Sims3::UI::IMECandidateList * operator*();
        Sims3::UI::IMECandidateList * operator->();
        operator Sims3::UI::IMECandidateList *();
        void Reset();
        void Attach(Sims3::UI::IMECandidateList *);
        Sims3::UI::IMECandidateList * Detach();
        void * * AsPPVoidParam();
        Sims3::UI::IMECandidateList * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_Sims3__UI__IMECandidateList_) == 0x4, "EA::AutoRefCount_Sims3__UI__IMECandidateList_ size mismatch vs pre-release PDB");
}
