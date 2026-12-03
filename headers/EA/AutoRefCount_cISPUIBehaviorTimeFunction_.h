#pragma once
// Generated from App1.pdb TPI stream - type_index=0x10ced, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cISPUIBehaviorTimeFunction;

namespace EA {
    class AutoRefCount_cISPUIBehaviorTimeFunction_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        cISPUIBehaviorTimeFunction * mpObject;  // 0x0
        AutoRefCount_cISPUIBehaviorTimeFunction_(cISPUIBehaviorTimeFunction *, EA::AutoRefCount_cISPUIBehaviorTimeFunction_::NoAddRef);
        AutoRefCount_cISPUIBehaviorTimeFunction_(const EA::AutoRefCount_cISPUIBehaviorTimeFunction_ *);
        AutoRefCount_cISPUIBehaviorTimeFunction_(cISPUIBehaviorTimeFunction *);
        AutoRefCount_cISPUIBehaviorTimeFunction_();
        ~AutoRefCount_cISPUIBehaviorTimeFunction_();
        EA::AutoRefCount_cISPUIBehaviorTimeFunction_ * operator=(cISPUIBehaviorTimeFunction *);
        cISPUIBehaviorTimeFunction * operator*();
        cISPUIBehaviorTimeFunction * operator->();
        operator cISPUIBehaviorTimeFunction *();
        void Reset();
        void Attach(cISPUIBehaviorTimeFunction *);
        cISPUIBehaviorTimeFunction * Detach();
        void * * AsPPVoidParam();
        cISPUIBehaviorTimeFunction * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_cISPUIBehaviorTimeFunction_) == 0x4, "EA::AutoRefCount_cISPUIBehaviorTimeFunction_ size mismatch vs pre-release PDB");
}
