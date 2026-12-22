#pragma once
// Generated from App1.pdb TPI stream - type_index=0x22b3, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ArgScript {
        class cExprFunction;
    }
}

namespace EA {
    class AutoRefCount_EA__ArgScript__cExprFunction_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::ArgScript::cExprFunction * mpObject;  // 0x0
        AutoRefCount_EA__ArgScript__cExprFunction_(EA::ArgScript::cExprFunction *, EA::AutoRefCount_EA__ArgScript__cExprFunction_::NoAddRef);
        AutoRefCount_EA__ArgScript__cExprFunction_(const EA::AutoRefCount_EA__ArgScript__cExprFunction_ *);
        AutoRefCount_EA__ArgScript__cExprFunction_(EA::ArgScript::cExprFunction *);
        AutoRefCount_EA__ArgScript__cExprFunction_();
        ~AutoRefCount_EA__ArgScript__cExprFunction_();
        EA::AutoRefCount_EA__ArgScript__cExprFunction_ * operator=(EA::ArgScript::cExprFunction *);
        EA::ArgScript::cExprFunction * operator*();
        EA::ArgScript::cExprFunction * operator->();
        operator EA::ArgScript::cExprFunction *();
        void Reset();
        void Attach(EA::ArgScript::cExprFunction *);
        EA::ArgScript::cExprFunction * Detach();
        void * * AsPPVoidParam();
        EA::ArgScript::cExprFunction * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__ArgScript__cExprFunction_) == 0x4, "EA::AutoRefCount_EA__ArgScript__cExprFunction_ size mismatch vs pre-release PDB");
}
