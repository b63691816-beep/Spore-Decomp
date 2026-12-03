#pragma once
// Generated from App1.pdb TPI stream - type_index=0x497b4, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cCreateModelInstanceJob;

namespace EA {
    class AutoRefCount_cCreateModelInstanceJob_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        cCreateModelInstanceJob * mpObject;  // 0x0
        AutoRefCount_cCreateModelInstanceJob_(cCreateModelInstanceJob *, EA::AutoRefCount_cCreateModelInstanceJob_::NoAddRef);
        AutoRefCount_cCreateModelInstanceJob_(const EA::AutoRefCount_cCreateModelInstanceJob_ *);
        AutoRefCount_cCreateModelInstanceJob_(cCreateModelInstanceJob *);
        AutoRefCount_cCreateModelInstanceJob_();
        ~AutoRefCount_cCreateModelInstanceJob_();
        EA::AutoRefCount_cCreateModelInstanceJob_ * operator=(cCreateModelInstanceJob *);
        cCreateModelInstanceJob * operator*();
        cCreateModelInstanceJob * operator->();
        operator cCreateModelInstanceJob *();
        void Reset();
        void Attach(cCreateModelInstanceJob *);
        cCreateModelInstanceJob * Detach();
        void * * AsPPVoidParam();
        cCreateModelInstanceJob * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_cCreateModelInstanceJob_) == 0x4, "EA::AutoRefCount_cCreateModelInstanceJob_ size mismatch vs pre-release PDB");
}
