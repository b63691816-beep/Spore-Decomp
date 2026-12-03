#pragma once
// Generated from App1.pdb TPI stream - type_index=0x430c6, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ArgScript {
        class cIGlobalVariableSet;
    }
}

namespace EA {
    class AutoRefCount_EA__ArgScript__cIGlobalVariableSet_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::ArgScript::cIGlobalVariableSet * mpObject;  // 0x0
        AutoRefCount_EA__ArgScript__cIGlobalVariableSet_(EA::ArgScript::cIGlobalVariableSet *, EA::AutoRefCount_EA__ArgScript__cIGlobalVariableSet_::NoAddRef);
        AutoRefCount_EA__ArgScript__cIGlobalVariableSet_(const EA::AutoRefCount_EA__ArgScript__cIGlobalVariableSet_ *);
        AutoRefCount_EA__ArgScript__cIGlobalVariableSet_(EA::ArgScript::cIGlobalVariableSet *);
        AutoRefCount_EA__ArgScript__cIGlobalVariableSet_();
        ~AutoRefCount_EA__ArgScript__cIGlobalVariableSet_();
        EA::AutoRefCount_EA__ArgScript__cIGlobalVariableSet_ * operator=(EA::ArgScript::cIGlobalVariableSet *);
        EA::ArgScript::cIGlobalVariableSet * operator*();
        EA::ArgScript::cIGlobalVariableSet * operator->();
        operator EA::ArgScript::cIGlobalVariableSet *();
        void Reset();
        void Attach(EA::ArgScript::cIGlobalVariableSet *);
        EA::ArgScript::cIGlobalVariableSet * Detach();
        void * * AsPPVoidParam();
        EA::ArgScript::cIGlobalVariableSet * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__ArgScript__cIGlobalVariableSet_) == 0x4, "EA::AutoRefCount_EA__ArgScript__cIGlobalVariableSet_ size mismatch vs pre-release PDB");
}
